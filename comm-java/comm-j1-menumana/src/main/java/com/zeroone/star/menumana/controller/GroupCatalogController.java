package com.zeroone.star.menumana.controller;

import com.zeroone.star.menumana.service.GroupCatalogService;
import com.zeroone.star.project.dto.j1.menumana.menudir.GroupCatalogAddDTO;
import com.zeroone.star.project.dto.j1.menumana.menudir.GroupCatalogDelDTO;
import com.zeroone.star.project.j1.menumana.menudir.GroupCatalogApis;
import com.zeroone.star.project.query.j1.menumana.menudir.GroupCatalogQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.GroupCatalogAddVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.GroupCatalogDelVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.GroupCatalogQueryVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import lombok.extern.slf4j.Slf4j;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;

import java.util.List;

@RestController
@RequestMapping("/groupCatalog")
@Api(tags = "菜单组目录")
@Slf4j
public class GroupCatalogController implements GroupCatalogApis {

    @Override
    @GetMapping("/query")
    @ApiOperation(value = "获取对应菜单组")
    public JsonVO<List<GroupCatalogQueryVO>> queryGroupCatalog(@RequestBody GroupCatalogQuery groupCatalogQuery) {
        return null;
    }

    @Override
    @PutMapping("/add")
    @ApiOperation("添加对应菜单组")
    public JsonVO<GroupCatalogAddVO> addGroupCatalog(@RequestBody GroupCatalogAddDTO groupCatalogAddDTO) {
        return null;
    }

    @Override
    @DeleteMapping("/delete")
    @ApiOperation("删除对应菜单组")
    public JsonVO<GroupCatalogDelVO> removeGroupCatalog(@RequestBody GroupCatalogDelDTO groupCatalogDelDTO) {
        return null;
    }
}
