package com.zeroone.star.renovation.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationAddDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationDTO;
import com.zeroone.star.project.j5.community.renovation.RenovationApis;
import com.zeroone.star.project.query.j5.community.renovation.RenovationQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * <p>
 * 描述：房屋装修基础接口的控制器
 * </p>
 * @author 西班牙馅饼
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/renovation")
@Api(tags = "房屋装修-基础接口")
public class RenovationController implements RenovationApis {
    @ApiOperation(value = "获取装修列表(条件+分页)")
    @GetMapping("/query")
    @Override
    public JsonVO<PageDTO<RenovationDTO>> queryRenovation(RenovationQuery query) {
        return null;
    }

    @ApiOperation(value = "添加装修")
    @PostMapping("/add")
    @Override
    public JsonVO<String> addRenovation(@RequestBody RenovationAddDTO addDto) {
        return null;
    }

    @ApiOperation(value = "修改装修")
    @PutMapping("/modify")
    @Override
    public JsonVO<String> modifyRenovation(@RequestBody RenovationDTO modifyDto) {
        return null;
    }

    @ApiOperation(value = "删除装修")
    @ApiImplicitParam(name = "rId", value = "装修编号", required = true)
    @DeleteMapping("/delete-by-id")
    @Override
    public JsonVO<String> removeRenovation(String rId) {
        return null;
    }

    @ApiOperation(value = "审核装修")
    @GetMapping("/modify-status")
    @Override
    public JsonVO<String> modifyRenoStatus(RenovationDTO modifyDto) {
        return null;
    }

    @ApiOperation(value = "完成装修")
    @ApiImplicitParam(name = "rId", value = "装修编号", required = true)
    @GetMapping("/modify-by-id")
    @Override
    public JsonVO<String> modifyRenoStatusById(String rId) {
        return null;
    }
}
