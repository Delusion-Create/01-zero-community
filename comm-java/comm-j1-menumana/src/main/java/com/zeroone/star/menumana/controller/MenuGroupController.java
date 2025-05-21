package com.zeroone.star.menumana.controller;


import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.menugroup.MenuGroupDTO;
import com.zeroone.star.project.j1.menumana.menugroup.MenuGroupApis;
import com.zeroone.star.project.query.j1.menumana.menugroup.MenuGroupQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j1.menumana.menugroup.MenuGroupNameVO;
import com.zeroone.star.project.vo.j1.menumana.menugroup.MenuGroupVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import io.swagger.annotations.ApiParam;
import org.springframework.web.bind.annotation.*;

import java.util.List;

@RestController
@RequestMapping("/menu-group")
@Api(tags = "菜单组")
public class MenuGroupController implements MenuGroupApis {
    @ApiOperation("获取菜单组名称列表")
    @Override
    @GetMapping("/list-menu-group-name/{storeType}")
    public JsonVO<List<MenuGroupNameVO>> listMenuGroupName(@ApiParam(value = "商户类型", example = "800900000003") @PathVariable("storeType") String storeType) {
        return null;
    }


    @ApiOperation("获取菜单组列表")
    @Override
    @GetMapping("/list-menu-group")
    public JsonVO<PageDTO<MenuGroupVO>> listMenuGroup(@ModelAttribute MenuGroupQuery query) {
        return null;
    }

    @ApiOperation("添加菜单组")
    @Override
    @PostMapping("/add-menu-group")
    public JsonVO<String> addMenuGroup(@RequestBody MenuGroupDTO menuGroupDTO) {
        return null;
    }

    @ApiOperation("修改菜单组")
    @Override
    @PutMapping("/update-menu-group/{gId}")
    public JsonVO<String> updateMenuGroup(@ApiParam(value = "菜单组id", example = "800201904001") @PathVariable("gId") String gId,
                                          @RequestBody MenuGroupDTO menuGroupDTO) {
        return null;
    }

    @ApiOperation("删除菜单组")
    @Override
    @DeleteMapping("/delete-menu-group/{gId}")
    public JsonVO<String> deleteMenuGroup(@ApiParam(value = "菜单组id", example = "800201904001")@PathVariable("gId") String gId) {
        return null;
    }
}
