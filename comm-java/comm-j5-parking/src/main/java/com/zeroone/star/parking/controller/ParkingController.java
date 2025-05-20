package com.zeroone.star.parking.controller;

import com.zeroone.star.project.j5.community.parking.ParkingApis;
import com.zeroone.star.project.query.j5.community.parking.ParkingQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j5.community.parking.ParkingVo;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import java.util.ArrayList;
import java.util.List;

/**
 * <p>
 * 描述：车位结构图的控制器
 * </p>
 * @author hh
 * @version 1.0.0
 */
@RestController
@RequestMapping("/community/parking")
@Api(tags = "车位结构图")
public class ParkingController implements ParkingApis {

    @Override
    @GetMapping("query-parkingvo")
    public JsonVO<List<ParkingVo>> queryParking(ParkingQuery query) {
        List<ParkingVo> parkingVos = new ArrayList<>();
        return JsonVO.success(parkingVos);
    }
}
