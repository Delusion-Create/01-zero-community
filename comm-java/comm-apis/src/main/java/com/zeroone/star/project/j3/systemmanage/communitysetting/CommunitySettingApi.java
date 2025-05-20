package com.zeroone.star.project.j3.systemmanage.communitysetting;

import com.zeroone.star.project.dto.j3.systemmanage.communitysetting.UpdateCommunitySettingDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingVo;

import java.util.List;

public interface CommunitySettingApi {
    JsonVO<List<CommunitySettingVo>> queryCommunitySettingList(String communityId, String settingType);

    JsonVO<String> modifyCommunitySetting(UpdateCommunitySettingDTO updateCommunitySettingDTO);
}
