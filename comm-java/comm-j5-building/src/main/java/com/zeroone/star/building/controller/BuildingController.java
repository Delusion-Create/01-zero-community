package com.zeroone.star.building.controller;

import com.zeroone.star.project.j5.building.BuildingApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：楼栋结构图的控制器
 * </p>
 * @author TODO
 * @version 1.0.0
 */
@RestController
@RequestMapping("/building")
@Api(tags = "楼栋结构图")
public class BuildingController implements BuildingApis {
}
