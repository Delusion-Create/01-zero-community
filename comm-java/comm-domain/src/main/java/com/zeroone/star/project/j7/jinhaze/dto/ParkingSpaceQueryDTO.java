package com.zeroone.star.project.j7.jinhaze.dto;

import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * @author LiZhiHan
 * @date 2025/5/20
 */
@Data
public class ParkingSpaceQueryDTO {
	@ApiModelProperty(value = "停车场ID", example = "PA001", required = true)
	private String paId;

	@ApiModelProperty(value = "车位编号", example = "001", required = true)
	private String num;

	@ApiModelProperty(value = "车位状态", example = "F", required = true)
	private String state;
}
