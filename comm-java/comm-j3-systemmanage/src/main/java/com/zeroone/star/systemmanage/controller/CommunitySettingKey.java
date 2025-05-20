package com.zeroone.star.systemmanage.controller;

import com.zeroone.star.project.j3.systemmanage.communitysetting.CommunitySettingKeyApi;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.systemmanage.communitysetting.CommunitySettingKeyVo;
import com.zeroone.star.systemmanage.service.CommunitySettingKeyService;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import io.swagger.annotations.ApiParam;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RequestParam;
import org.springframework.web.bind.annotation.RestController;

import javax.annotation.Resource;
import java.util.List;

/**
 * 小区设置值管理
 */
@RestController
@RequestMapping("/systemmanage")
@Api(tags = "系统管理-小区设置值管理")
public class CommunitySettingKey implements CommunitySettingKeyApi {

    @Resource
    private CommunitySettingKeyService communitySettingKeyService;

    @ApiOperation(value = "查询小区设置值")
    @GetMapping("/communitySettingKey")
    @Override
    public JsonVO<List<CommunitySettingKeyVo>> queryCommunitySettingKeyList(
            @ApiParam(value = "小区ID", required = true) @RequestParam String communityId,
            @ApiParam(value = "设置键名") @RequestParam(required = false) String settingKey) {
        List<CommunitySettingKeyVo> data = communitySettingKeyService.queryCommunitySettingKeyList(communityId, settingKey);
        return JsonVO.success(data);
    }
}
