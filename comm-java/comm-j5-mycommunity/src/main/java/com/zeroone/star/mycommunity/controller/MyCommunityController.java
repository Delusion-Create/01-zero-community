package com.zeroone.star.mycommunity.controller;

import com.baomidou.mybatisplus.core.metadata.IPage;
import com.zeroone.star.mycommunity.service.MyCommunityService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.mycommunity.MyCommunityDTO;
import com.zeroone.star.project.j5.community.mycommunity.MyCommunityApis;
import com.zeroone.star.project.query.j5.community.mycommunity.AllMyCommunityQuery;
import com.zeroone.star.project.query.j5.community.mycommunity.MyCommunityQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j5.community.mycommunity.AllMyCommunityVO;
import com.zeroone.star.project.vo.j5.community.mycommunity.MyCommunityVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import lombok.RequiredArgsConstructor;
import lombok.extern.slf4j.Slf4j;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;


/**
 * <p>
 * 描述：我的小区的控制器
 * </p>
 * @author 猕猴桃本桃
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/mycommunity")
@RequiredArgsConstructor
@Slf4j
@Api(tags = "我的小区")
public class MyCommunityController implements MyCommunityApis {
    private final MyCommunityService myCommunityService;
    /**
     * 根据小区id查询我的小区信息
     * @param query 查询条件
     * @return 我的小区数据展示模型
     */
    @GetMapping("query-my-community")
    @ApiOperation("根据小区id查看入驻小区")
    @Override
    public JsonVO<PageDTO<MyCommunityVO>> queryMyCommunityById(MyCommunityQuery query) {
        PageDTO<MyCommunityVO> myCommunity = myCommunityService.getMyCommunity(query);
        return JsonVO.success(myCommunity);
    }

    /**
     * 修改入驻小区
     * @param myCommunityDTO 修改我的小区数据模型
     * @return 修改结果
     */
    @PutMapping("modify-my-community")
    @Override
    @ApiOperation("修改入驻小区（部分信息）")
    public JsonVO<String> modifyMyCommunity(@Validated @RequestBody MyCommunityDTO myCommunityDTO) {
        boolean result = myCommunityService.updateMyCommunity(myCommunityDTO);
        return result ? JsonVO.success(""):JsonVO.fail("");
    }

    /**
     * 根据当前登录用户查询所有我的小区信息
     * @param query 查询我的所有小区信息的参数
     * @return 我的所有小区数据展示模型
     */
    @Override
    @ApiOperation("查看所有入驻小区")
    @GetMapping("query-all-my-community")
    public JsonVO<PageDTO<AllMyCommunityVO>> queryAllMyCommunity(AllMyCommunityQuery query) {
        PageDTO<AllMyCommunityVO> allMyCommunity = myCommunityService.listMyCommunity(query);
        return JsonVO.success(allMyCommunity);
    }
}
