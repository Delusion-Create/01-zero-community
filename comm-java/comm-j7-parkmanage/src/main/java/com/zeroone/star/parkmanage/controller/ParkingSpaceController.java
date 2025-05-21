package com.zeroone.star.parkmanage.controller;


import com.zeroone.star.project.dto.j7.parkmanage.parkinginfo.ParkingSpaceDTO;
import com.zeroone.star.project.j7.parkmanage.ParkingInfoApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * 车位控制器
 * @author LiZhiHan
 * @date 2025/5/20
 */
@RestController
@RequestMapping("/parkingSpace")
@Api(tags = "parkingSpace")
public class ParkingSpaceController implements ParkingInfoApis {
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
}
