package com.zeroone.star.mycommunity.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.mycommunity.MyCommunityDTO;
import com.zeroone.star.project.j5.community.mycommunity.MyCommunityApis;
import com.zeroone.star.project.query.j5.community.mycommunity.MyCommunityQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j5.community.mycommunity.MyCommunityVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import java.util.List;

/**
 * <p>
 * 描述：我的小区的控制器
 * </p>
 * @author 猕猴桃本桃
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/mycommunity")
@Api(tags = "我的小区")
public class MyCommunityController implements MyCommunityApis {
    /**
     * 根据当前登录用户查询我的小区信息
     * @param query 分页查询条件
     * @return 我的小区数据展示模型
     */
    @GetMapping("query-my-community")
    @ApiOperation("查看入驻小区")
    @Override
    public JsonVO<PageDTO<List<MyCommunityVO>>> queryMyCommunity(MyCommunityQuery query) {
        return null;
    }

    /**
     * 修改入驻小区
     * @param myCommunityDTO 修改我的小区数据模型
     * @return 修改结果
     */
    @PutMapping("modify-my-community")
    @Override
    @ApiOperation("修改入驻小区（部分信息）")
    public JsonVO<String> modifyMyCommunity(@RequestBody MyCommunityDTO myCommunityDTO) {
        return null;
    }
}
