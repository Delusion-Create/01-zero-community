package com.zeroone.star.systemmanage.service;

import com.zeroone.star.project.dto.j3.systemmanage.communitysetting.UpdateCommunitySettingDTO;
import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingVo;

import java.util.List;

/**
* @author Connor
* @description 针对表【community_setting】的数据库操作Service
* @createDate 2025-05-20 08:41:23
*/
public interface CommunitySettingService {
    /**
     * 查询小区配置列表
     * @param communityId 小区ID
     * @param settingType 设置类型
     * @return 小区配置列表
     */
    List<CommunitySettingVo> queryCommunitySettingList(String communityId, String settingType);

    /**
     * 更新小区配置
     * @param dto 更新参数DTO
     * @return 是否成功
     */
    boolean updateCommunitySetting(List<UpdateCommunitySettingDTO> dto);
}
