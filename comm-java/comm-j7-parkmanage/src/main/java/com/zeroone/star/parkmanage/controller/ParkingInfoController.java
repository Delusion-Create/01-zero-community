package com.zeroone.star.parkmanage.controller;

import com.zeroone.star.project.j7.parkmanage.ParkingInfoApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/parking-info")
@Api(tags = "车位信息")
public class ParkingInfoController implements ParkingInfoApis {

}
