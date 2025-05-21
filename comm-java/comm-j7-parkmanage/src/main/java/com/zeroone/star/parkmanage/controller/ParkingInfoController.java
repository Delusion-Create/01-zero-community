package com.zeroone.star.parkmanage.controller;

import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ReviewApplicationDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkinginfo.ParkingSpaceDTO;
import com.zeroone.star.project.j7.parkmanage.ParkingApplyApis;
import com.zeroone.star.project.j7.parkmanage.ParkingInfoApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import com.zeroone.star.project.j7.parkmanage.ParkingInfoApis;
import com.zeroone.star.project.query.j7.parkmanage.parkinginfo.ParkingAreaQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j7.parkmanage.parkinginfo.ParkingAreaVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkinginfo.BatchAddParkingSpacesDTO;
import com.zeroone.star.project.j7.parkmanage.ParkingInfoApis;
import com.zeroone.star.project.query.j7.parkmanage.parkinginfo.ParkingInfoQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import java.util.List;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/parking-info")
@Api(tags = "车位信息")
public class ParkingInfoController implements ParkingInfoApis {

	@ApiOperation(value = "新增车位")
	@PostMapping
	@Override
	public JsonVO<Void> save(ParkingSpaceDTO parkingSpaceDTO) {
		return null;
	}

	@ApiOperation(value = "修改车位")
	@PutMapping
	@Override
	public JsonVO<Void> update(ParkingSpaceDTO parkingSpaceDTO) {
		return null;
	}

	@ApiOperation(value = "删除车位")
	@DeleteMapping("{psId}")
	@Override
	public JsonVO<Void> remove(@PathVariable("psId") Long psId) {
		return null;
	}

    @ApiOperation(value = "获取停车场名称列表")
    @GetMapping("list")
    public JsonVO<List<ParkingAreaVO>> listParkingAreas(ParkingAreaQuery requestParam) {
        return null;
    }
    @ApiOperation("获取车位列表")
    @GetMapping
    @Override
    public JsonVO<PageDTO<BatchAddParkingSpacesDTO>> queryParkingInfo(ParkingInfoQuery query) {
        return null;
    }

    @ApiOperation("批量添加车位")
    @GetMapping("/batch-add")
    @Override
    public JsonVO<String> batchAddParkingSpaces(@RequestBody BatchAddParkingSpacesDTO batchAddParkingSpacesDTO) {
        return null;
    }


}
