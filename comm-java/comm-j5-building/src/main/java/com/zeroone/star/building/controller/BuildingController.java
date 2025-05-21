package com.zeroone.star.building.controller;

import com.zeroone.star.project.j5.community.building.BuildingApis;
import com.zeroone.star.project.query.j5.community.building.BuildingRoomQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j5.community.building.BuildingRoomVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import java.util.ArrayList;
import java.util.List;

/**
 * <p>
 * 描述：楼栋结构图的控制器
 * </p>
 * @author 浪子
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/building")
@Api(tags = "楼栋结构图")
public class BuildingController implements BuildingApis {
    @ApiOperation("获取指定单元楼栋结构")
    @Override
    @GetMapping("query-building-room")
    public JsonVO<List<BuildingRoomVO>> queryRoomStructure(BuildingRoomQuery query) {
        List<BuildingRoomVO> buildingRoomVO = new ArrayList<>();
        return JsonVO.success(buildingRoomVO);
    }
}


