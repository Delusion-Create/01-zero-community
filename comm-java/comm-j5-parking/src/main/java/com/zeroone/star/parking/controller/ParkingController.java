package com.zeroone.star.parking.controller;

import com.zeroone.star.project.j5.parking.ParkingApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：车位结构图的控制器
 * </p>
 * @author TODO
 * @version 1.0.0
 */
@RestController
@RequestMapping("/parking")
@Api(tags = "车位结构图")
public class ParkingController implements ParkingApis {
}
