package com.zeroone.star.systemmanage.controller;

import com.zeroone.star.project.dto.j3.systemmanage.communitysetting.UpdateCommunitySettingDTO;
import com.zeroone.star.project.j3.systemmanage.communitysetting.CommunitySettingApi;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingVo;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import java.util.List;

@RestController
@RequestMapping("/systemmanage")
@Api(tags = "系统管理-小区的实际配置值")
public class CommunitySetting implements CommunitySettingApi {
    @ApiOperation(value = "查询小区的实际配置值")
    @GetMapping("/communitySetting")
    @Override
    public JsonVO<List<CommunitySettingVo>> queryCommunitySettingList(String communityId, String settingType) {
        return null;
    }

    @ApiOperation(value = "修改小区的实际配置值")
    @PostMapping("/communitySetting")
    @Override
    public JsonVO<String> modifyCommunitySetting(@RequestBody UpdateCommunitySettingDTO updateCommunitySettingDTO) {
        return JsonVO.success("修改成功");
    }
}
