package com.zeroone.star.systemmanage.controller.initcommunity;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.systemmanage.initcommunity.InitializedCommunityDTO;
import com.zeroone.star.project.j3.systemmanage.initcommunity.InitCommunityApis;
import com.zeroone.star.project.query.j3.systemmanage.initcommunity.InitializedCommunityPageQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.systemmanage.service.IInitCommunityService;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiImplicitParams;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.DeleteMapping;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/systemmanage")
@Api(tags = "初始化小区")
public class InitCommunityController implements InitCommunityApis {

    @Autowired
    IInitCommunityService service;

    /**
     * 获取小区列表（分页+条件）
     * @param query 查询小区分页数据和查询条件
     * @return 返回查询后的小区列表
     */
    @ApiOperation("获取小区列表（分页+条件）")
    @Override
    @GetMapping("/query-coummunities")
    public JsonVO<PageDTO<InitializedCommunityDTO>> queryCommunities(InitializedCommunityPageQuery query) {
        return JsonVO.success(service.listAll(query));
    }

    /**
     * 格式化数据
     * @param communityId 小区ID
     * @param userId 当前用户ID（dev）
     * @param password 用户密码
     * @return
     */
    @ApiOperation("格式化数据")
    @ApiImplicitParams({
            @ApiImplicitParam(name = "communityId",value = "小区ID",required = true),
            @ApiImplicitParam(name = "userId",value = "用户ID",required = true),
            @ApiImplicitParam(name = "password",value = "用户密码",required = true)
    })
    @Override
    @DeleteMapping("/remove-data")
    public JsonVO<String> removeData(String communityId, String userId, String password) {
        return service.removeData(communityId,userId,password);
    }
}
