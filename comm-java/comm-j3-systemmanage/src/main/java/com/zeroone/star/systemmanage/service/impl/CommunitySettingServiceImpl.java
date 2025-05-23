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

    // 小区配置缓存键前缀
    private static final String COMMUNITY_SETTING_PREFIX = "COMMUNITY:SETTING:";

    // 小区配置缓存过期时间（秒）
    private static final long CACHE_EXPIRE_SECONDS = 3;

    /**
     * 查询小区相关设置
     * @param communityId 小区ID
     * @param settingType 设置类型
     * @return
     */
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

        // 转换并返回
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
                    // 直接返回，不缓存
                    return vo;
                })
                .collect(Collectors.toList());
        // 如果缓存不为空，则更新缓存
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

    /**
     * 批量更新小区配置项
     * @param dtoList 配置项DTO列表
     * @return 是否有变更
     */
    @Override
    @Transactional(rollbackFor = Exception.class)
    public boolean updateCommunitySetting(List<UpdateCommunitySettingDTO> dtoList) {
        if (CollectionUtils.isEmpty(dtoList)) return false;
        String communityId = dtoList.get(0).getCommunityId();
        String settingType = dtoList.get(0).getSettingType();
        if (!StringUtils.hasText(communityId) || !StringUtils.hasText(settingType)) return false;

        // 查询已存在配置
        Map<String, CommunitySetting> idMap = communitySettingMapper.selectList(
                        new LambdaQueryWrapper<CommunitySetting>()
                                .eq(CommunitySetting::getCommunityId, communityId)
                                .eq(CommunitySetting::getSettingType, settingType)
                                .eq(CommunitySetting::getStatusCd, "0"))
                .stream()
                .filter(s -> StringUtils.hasText(s.getCsId()))
                .collect(Collectors.toMap(CommunitySetting::getCsId, s -> s, (s1, s2) -> s1));

        String cacheKey = COMMUNITY_SETTING_PREFIX + communityId;
        Map<String, Object> cacheMap = new HashMap<>();
        int changes = 0;

        for (UpdateCommunitySettingDTO dto : dtoList) {
            if (!communityId.equals(dto.getCommunityId()) ||
                    !settingType.equals(dto.getSettingType()) ||
                    !StringUtils.hasText(dto.getSettingValue()) ||
                    !StringUtils.hasText(dto.getCsId()) ||
                    !idMap.containsKey(dto.getCsId())) {
                continue;
            }
            CommunitySetting setting = idMap.get(dto.getCsId());
            setting.setSettingValue(dto.getSettingValue());
            communitySettingMapper.updateById(setting);
            changes++;
            CommunitySettingVo vo = new CommunitySettingVo();
            vo.setCsId(setting.getCsId());
            vo.setSettingValue(setting.getSettingValue());
            cacheMap.put(settingType + ":" + setting.getCsId(), vo);
        }

        if (!cacheMap.isEmpty()) {
            try {
                redisTemplate.delete(cacheKey);
                redisTemplate.opsForHash().putAll(cacheKey, cacheMap);
                redisTemplate.expire(cacheKey, CACHE_EXPIRE_SECONDS, TimeUnit.SECONDS);
            } catch (Exception ignored) {}
        }
        return changes > 0;
    }
}
