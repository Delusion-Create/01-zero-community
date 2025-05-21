package com.zeroone.star.systemmanage.controller.communitysetting;

import com.zeroone.star.project.dto.j3.systemmanage.communitysetting.UpdateCommunitySettingDTO;
import com.zeroone.star.project.j3.systemmanage.communitysetting.CommunitySettingApis;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingKeyVo;
import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingVo;
import com.zeroone.star.systemmanage.service.CommunitySettingKeyService;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import io.swagger.annotations.ApiParam;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import java.util.List;

@RestController
@RequestMapping("/communitysetting")
@Api(tags = "小区配置")
public class CommunitySettingController implements CommunitySettingApis {

    @Resource
    private CommunitySettingKeyService communitySettingKeyService;

    @ApiOperation(value = "获取配置项列表")
    @GetMapping("/communitySettingKey")
    @Override
    public JsonVO<List<CommunitySettingKeyVo>> queryCommunitySettingKeyList(
            @ApiParam(value = "小区ID", required = true) @RequestParam String communityId,
            @ApiParam(value = "设置键名") @RequestParam(required = false) String settingKey) {
        List<CommunitySettingKeyVo> data = communitySettingKeyService.queryCommunitySettingKeyList(communityId, settingKey);
        return JsonVO.success(data);
    }

    @ApiOperation(value = "获取配置项数据")
    @GetMapping("/communitySetting")
    @Override
    public JsonVO<List<CommunitySettingVo>> queryCommunitySettingList(String communityId, String settingType) {
        return null;
    }

    @ApiOperation(value = "提交配置项修改")
    @PutMapping("/communitySetting")
    @Override
    public JsonVO<String> modifyCommunitySetting(@RequestBody List<UpdateCommunitySettingDTO> updateCommunitySettingDTO) {
        return null;
    }
}
