package com.zeroone.star.systemmanage.service;

import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingKeyVo;

import java.util.List;

/**
* @author Connor
* @description 针对表【community_setting_key】的数据库操作Service
* @createDate 2025-05-20 08:44:23
*/
public interface CommunitySettingKeyService {
    /**
     * 查询小区配置键值
     * @param communityId 小区ID
     * @param settingKey 配置键名，可选
     * @return 配置键值列表
     */
    List<CommunitySettingKeyVo> queryCommunitySettingKeyList(String communityId, String settingKey);
}
