package com.zeroone.star.project.j7.jinhaze.vo;

import com.baomidou.mybatisplus.annotation.TableId;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.math.BigDecimal;
import java.time.LocalDateTime;

/**
 * @author LiZhiHan
 * @date 2025/5/20
 */
@Data
public class ParkingSpacePageVo {

	@ApiModelProperty(value = "停车场ID", example = "PA001", required = true)
	private String paId;

	@ApiModelProperty(value = "车位ID", example = "PS001", required = true)
	@TableId
	private String psId;

	@ApiModelProperty(value = "车位状态", example = "F", required = true)
	private String state;

	@ApiModelProperty(value = "车位类型", example = "1", required = true)
	private String parkingType;

	@ApiModelProperty(value = "车位面积", example = "25.50", required = true)
	private BigDecimal area;

	@ApiModelProperty(value = "创建时间", example = "2023-10-01T12:00:00")
	private LocalDateTime createTime;
}
