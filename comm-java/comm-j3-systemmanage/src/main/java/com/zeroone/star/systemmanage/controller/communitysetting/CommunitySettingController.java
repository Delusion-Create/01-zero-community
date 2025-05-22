package com.zeroone.star.systemmanage.controller.communitysetting;

import com.zeroone.star.project.dto.j3.systemmanage.communitysetting.UpdateCommunitySettingDTO;
import com.zeroone.star.project.j3.systemmanage.communitysetting.CommunitySettingApis;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingKeyVo;
import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingVo;
import com.zeroone.star.systemmanage.service.CommunitySettingKeyService;
import com.zeroone.star.systemmanage.service.CommunitySettingService;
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
    @Resource
    private CommunitySettingService communitySettingService;

    @ApiOperation(value = "获取配置项列表")
    @GetMapping("/query-communitysettingkey")
    @Override
    public JsonVO<List<CommunitySettingKeyVo>> queryCommunitySettingKeyList(
            @ApiParam(value = "小区ID", required = true) @RequestParam String communityId,
            @ApiParam(value = "设置键名") @RequestParam(required = false) String settingKey) {
        List<CommunitySettingKeyVo> data = communitySettingKeyService.queryCommunitySettingKeyList(communityId, settingKey);
        return JsonVO.success(data);
    }

    @ApiOperation(value = "获取配置项数据")
    @GetMapping("/query-communitysetting")
    @Override
    public JsonVO<List<CommunitySettingVo>> queryCommunitySettingList(
            @ApiParam(value = "小区ID", required = true) @RequestParam String communityId,
            @ApiParam(value = "设置类型", required = true) @RequestParam String settingType) {
        List<CommunitySettingVo> result = communitySettingService.queryCommunitySettingList(communityId, settingType);
        return JsonVO.success(result);
    }

    @ApiOperation(value = "提交配置项修改")
    @PutMapping("/modify-communitysetting")
    @Override
    public JsonVO<String> modifyCommunitySetting(@RequestBody List<UpdateCommunitySettingDTO> updateCommunitySettingDTO) {
        boolean success = communitySettingService.updateCommunitySetting(updateCommunitySettingDTO);
        return success ? JsonVO.success("修改成功") : JsonVO.fail("修改失败");
    }
}
