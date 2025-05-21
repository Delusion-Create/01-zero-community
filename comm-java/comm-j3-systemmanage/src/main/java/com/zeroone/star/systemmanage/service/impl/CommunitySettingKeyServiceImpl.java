package com.zeroone.star.systemmanage.service.impl;


import com.zeroone.star.project.dto.j3.systemmanage.communitysetting.CommunitySettingKeyDTO;
import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingKeyVo;
import com.zeroone.star.systemmanage.mapper.CommunitySettingKeyMapper;
import com.zeroone.star.systemmanage.service.CommunitySettingKeyService;
import org.slf4j.Logger;
import org.slf4j.LoggerFactory;
import org.springframework.data.redis.core.RedisTemplate;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.stream.Collectors;

/**
* @author 归零
* @description 针对表【community_setting_key】的数据库操作Service实现
* @createDate 2025-05-20 08:44:23
*/
@Service
public class CommunitySettingKeyServiceImpl implements CommunitySettingKeyService{

    private static final Logger log = LoggerFactory.getLogger(CommunitySettingKeyServiceImpl.class);

    private CommunitySettingKeyDTO communitySettingKeyDTO;

    @Resource
    private CommunitySettingKeyMapper communitySettingKeyMapper;
    
    @Resource
    private RedisTemplate<String, Object> redisTemplate;
    /**
     * 小区配置键前缀
     */
    private String COMMUNITY_SETTING_KEY_PREFIX = "COMMUNITY:SETTING_KEY:";

    /**
     * 小区配置键缓存过期时间（秒）
     */
    private long COMMUNITY_SETTING_KEY_EXPIRE = 5;

    @Override
    public List<CommunitySettingKeyVo> queryCommunitySettingKeyList(String communityId, String settingKey) {
        // 参数校验
        if (!StringUtils.hasText(communityId)) {
            return new ArrayList<>();
        }
        
        // 构建缓存键
        String cacheKey = COMMUNITY_SETTING_KEY_PREFIX + communityId;
        
        // 先从Redis缓存中查询
        Map<Object, Object> cacheMap = redisTemplate.opsForHash().entries(cacheKey);
        
        // 如果缓存不为空且没有指定settingKey，则直接返回所有缓存数据
        if (!cacheMap.isEmpty() && !StringUtils.hasText(settingKey)) {
            return cacheMap.values().stream()
                    .map(obj -> (CommunitySettingKeyVo) obj)
                    .collect(Collectors.toList());
        }
        
        // 如果缓存不为空但指定了settingKey，则从缓存中过滤
        if (!cacheMap.isEmpty() && StringUtils.hasText(settingKey)) {
            CommunitySettingKeyVo dto = (CommunitySettingKeyVo) cacheMap.get(settingKey);
            if (dto != null) {
                List<CommunitySettingKeyVo> result = new ArrayList<>();
                result.add(dto);
                return result;
            }
        }
        
        // 缓存未命中，使用Mapper直接执行SQL查询
        List<CommunitySettingKeyDTO> communitySettings = communitySettingKeyMapper.queryDictSettings();
        
        if (communitySettings.isEmpty()) {
            return new ArrayList<>();
        }
        
        // 转换为DTO，增加settingType字段
        List<CommunitySettingKeyVo> dtoList = communitySettings.stream().map(settings -> {
            CommunitySettingKeyVo dto = new CommunitySettingKeyVo();
            // 设置字典表中的name
            dto.setName(settings.getName());
            // 设置字典表中的status_cd作为statusCd
            dto.setStatusCd(settings.getStatusCd());
            return dto;
        }).collect(Collectors.toList());
        
        // 更新缓存
        for (CommunitySettingKeyDTO dict : communitySettings) {
            CommunitySettingKeyVo dto = new CommunitySettingKeyVo();
            // 设置字典表中的name
            dto.setName(dict.getName());
            // 设置字典表中的status_cd作为statusCd
            dto.setStatusCd(dict.getStatusCd());
            // 使用setting_type作为缓存键
            redisTemplate.opsForHash().put(cacheKey, dict.getSettingType(), dto);
        }
        
        // 设置缓存过期时间
        redisTemplate.expire(cacheKey, COMMUNITY_SETTING_KEY_EXPIRE, TimeUnit.SECONDS);
        
        return dtoList;
    }
}
