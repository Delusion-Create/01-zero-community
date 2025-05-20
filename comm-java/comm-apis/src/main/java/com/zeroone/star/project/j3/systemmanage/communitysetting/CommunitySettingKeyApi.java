package com.zeroone.star.project.j3.systemmanage.communitysetting;

import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingKeyVo;

import java.util.List;

public interface CommunitySettingKeyApi {
    /**
     * 查询小区配置值
     * @return
     */
    JsonVO<List<CommunitySettingKeyVo>> queryCommunitySettingKeyList(String communityId, String settingKey);
}
