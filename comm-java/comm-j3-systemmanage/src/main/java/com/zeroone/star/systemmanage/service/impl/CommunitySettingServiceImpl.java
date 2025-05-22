package com.zeroone.star.systemmanage.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.zeroone.star.project.dto.j3.systemmanage.communitysetting.UpdateCommunitySettingDTO;
import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingVo;
import com.zeroone.star.systemmanage.entity.CommunitySetting;
import com.zeroone.star.systemmanage.mapper.CommunitySettingMapper;
import com.zeroone.star.systemmanage.service.CommunitySettingService;
import org.slf4j.Logger;
import org.slf4j.LoggerFactory;
import org.springframework.data.redis.core.RedisTemplate;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;
import org.springframework.util.CollectionUtils;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.util.*;
import java.util.concurrent.TimeUnit;
import java.util.stream.Collectors;

/**
 * @author Connor
 * @description 针对表【community_setting】的数据库操作Service实现
 * @createDate 2025-05-20 08:41:23
 */
@Service
public class CommunitySettingServiceImpl implements CommunitySettingService {

    private static final Logger log = LoggerFactory.getLogger(CommunitySettingServiceImpl.class);

    @Resource
    private CommunitySettingMapper communitySettingMapper;

    @Resource
    private RedisTemplate<String, Object> redisTemplate;

    /**
     * 小区配置缓存键前缀
     */
    private static final String COMMUNITY_SETTING_PREFIX = "COMMUNITY:SETTING:";

    /**
     * 小区配置缓存过期时间（秒）
     */
    private static final long CACHE_EXPIRE_SECONDS = 3;

    @Override
    public List<CommunitySettingVo> queryCommunitySettingList(String communityId, String settingType) {
        if (!StringUtils.hasText(communityId)) {
            return Collections.emptyList();
        }

        String cacheKey = COMMUNITY_SETTING_PREFIX + communityId;

        // 从缓存获取
        if (redisTemplate.hasKey(cacheKey)) {
            Map<Object, Object> entries = redisTemplate.opsForHash().entries(cacheKey);
            if (entries.isEmpty()) {
                return Collections.emptyList();
            }

            return entries.entrySet().stream()
                    .filter(entry -> !StringUtils.hasText(settingType) ||
                            ((String) entry.getKey()).startsWith(settingType + ":"))
                    .map(entry -> (CommunitySettingVo) entry.getValue())
                    .collect(Collectors.toList());
        }

        // 从数据库获取
        LambdaQueryWrapper<CommunitySetting> query = new LambdaQueryWrapper<CommunitySetting>()
                .eq(CommunitySetting::getCommunityId, communityId)
                .eq(CommunitySetting::getStatusCd, "0")
                .eq(StringUtils.hasText(settingType), CommunitySetting::getSettingType, settingType);

        List<CommunitySetting> settings = communitySettingMapper.selectList(query);
        if (settings.isEmpty()) {
            return Collections.emptyList();
        }

        // 转换并缓存
        Map<String, Object> cacheMap = new HashMap<>();
        List<CommunitySettingVo> result = settings.stream()
                .map(setting -> {
                    CommunitySettingVo vo = new CommunitySettingVo();
                    vo.setSettingName(setting.getSettingName());
                    vo.setSettingValue(setting.getSettingValue());
                    vo.setRemark(setting.getRemark());
                    vo.setCsId(setting.getCsId());

                    String cacheField = setting.getSettingType() + ":" + setting.getSettingKey();
                    cacheMap.put(cacheField, vo);

                    return vo;
                })
                .collect(Collectors.toList());

        if (!cacheMap.isEmpty()) {
            try {
                redisTemplate.opsForHash().putAll(cacheKey, cacheMap);
                redisTemplate.expire(cacheKey, CACHE_EXPIRE_SECONDS, TimeUnit.SECONDS);
            } catch (Exception e) {
                log.error("缓存更新失败", e);
            }
        }

        return result;
    }

    @Override
    @Transactional(rollbackFor = Exception.class)
    public boolean updateCommunitySetting(List<UpdateCommunitySettingDTO> dtoList) {
        if (CollectionUtils.isEmpty(dtoList)) {
            return false;
        }

        try {
            UpdateCommunitySettingDTO first = dtoList.get(0);
            String communityId = first.getCommunityId();
            String settingType = first.getSettingType();

            if (!StringUtils.hasText(communityId) || !StringUtils.hasText(settingType) ||
                    dtoList.stream().anyMatch(dto ->
                            !communityId.equals(dto.getCommunityId()) ||
                                    !settingType.equals(dto.getSettingType()) ||
                                    !StringUtils.hasText(dto.getSettingValue()))) {
                return false;
            }

            // 查询现有配置
            List<CommunitySetting> existingSettings = communitySettingMapper.selectList(
                    new LambdaQueryWrapper<CommunitySetting>()
                            .eq(CommunitySetting::getCommunityId, communityId)
                            .eq(CommunitySetting::getSettingType, settingType)
                            .eq(CommunitySetting::getStatusCd, "0"));

            // 创建查找映射
            Map<String, CommunitySetting> idMap = existingSettings.stream()
                    .filter(s -> StringUtils.hasText(s.getCsId()))
                    .collect(Collectors.toMap(CommunitySetting::getCsId, s -> s, (s1, s2) -> s1));


            // 缓存相关
            String cacheKey = COMMUNITY_SETTING_PREFIX + communityId;
            Map<String, Object> cacheMap = new HashMap<>();
            int changes = 0;

            // 批量更新
            for (UpdateCommunitySettingDTO dto : dtoList) {
                CommunitySetting setting;
                boolean exists = false;

                // 查找或创建设置项
                if (StringUtils.hasText(dto.getCsId()) && idMap.containsKey(dto.getCsId())) {
                    setting = idMap.get(dto.getCsId());
                    exists = true;
                } else {
                    setting = new CommunitySetting();
                    setting.setCsId(dto.getCsId());
                    setting.setCommunityId(communityId);
                    setting.setSettingType(settingType);
                    setting.setCreateTime(new Date());
                    setting.setStatusCd("0");
                }

                // 更新设置值
                setting.setSettingValue(dto.getSettingValue());


                communitySettingMapper.updateById(setting);

                changes++;

                // 准备缓存数据
                CommunitySettingVo vo = new CommunitySettingVo();
                vo.setSettingValue(setting.getSettingValue());
                vo.setRemark(setting.getRemark());

                cacheMap.put(settingType + ":" + setting.getSettingKey(), vo);

            }

            // 更新缓存
            if (!cacheMap.isEmpty()) {
                try {
                    redisTemplate.delete(cacheKey);
                    redisTemplate.opsForHash().putAll(cacheKey, cacheMap);
                    redisTemplate.expire(cacheKey, CACHE_EXPIRE_SECONDS, TimeUnit.SECONDS);
                } catch (Exception ignored) {
                }
            }

            return changes < 0;
        } catch (Exception e) {
            log.error("更新配置异常", e);
            throw e;
        }
    }
}
