package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.orgmanager.dataPrivilege.RelatedUnitDTO;
import com.zeroone.star.project.j2.orgmanager.data_priviledge.RelatedUnitApis;
import com.zeroone.star.project.query.j2.orgmanager.dataPrivilege.RelatedUnitQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j2.orgmanager.dataPriviledge.RelatedUnitVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

@Api(tags = "组织管理-数据权限-关联单元")
@RestController
@RequestMapping("/orgmanager/data/unit")
public class RelatedUnitController implements RelatedUnitApis {
    @ApiOperation(value = "获取已关联单元列表（条件+分页）",notes = "根据楼栋编号，单元编号以及数据状态来查询已关联单元列表")
    @Override
    @GetMapping("/has-related-unit")
    public JsonVO<PageDTO<RelatedUnitVO>> queryRelatedUnitList(RelatedUnitQuery query) {
        return null;
    }
    @ApiOperation(value = "获取未关联单元列表（条件+分页）",notes = "根据数据状态来查询未关联单元列表")
    @Override
    @GetMapping("/no-related-unit")
    public JsonVO<PageDTO<RelatedUnitVO>> queryNoRelatedUnitList(RelatedUnitQuery query) {
        return null;
    }
    @ApiOperation(value = "添加关联单元",notes = "根据单元id来添加关联单元")
    @Override
    @PutMapping("/add-related-unit")
    public JsonVO<String> addRelatedUnit(RelatedUnitDTO RelatedUnitDTO) {
        return null;
    }
    @ApiOperation(value = "删除关联单元",notes = "根据单元id来删除关联单元")
    @Override
    @DeleteMapping("/remove-related-unit")
    public JsonVO<String> removeRelatedUnit(String unitId) {
        return null;
    }
}