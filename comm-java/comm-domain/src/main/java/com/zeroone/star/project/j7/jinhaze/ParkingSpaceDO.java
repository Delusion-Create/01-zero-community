package com.zeroone.star.project.j7.jinhaze;

import com.baomidou.mybatisplus.annotation.TableId;
import com.baomidou.mybatisplus.annotation.TableName;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.math.BigDecimal;
import java.time.LocalDateTime;

@ApiModel("车位数据对象")
@Data
@TableName("parking_space")
public class ParkingSpaceDO {
    @ApiModelProperty(value = "车位ID", example = "PS001", required = true)
    @TableId
    private String psId;

    @ApiModelProperty(value = "业务ID", example = "B001")
    private String bId;

    @ApiModelProperty(value = "小区ID", example = "C001", required = true)
    private String communityId;

    @ApiModelProperty(value = "车位编号", example = "001", required = true)
    private String num;

    @ApiModelProperty(value = "停车场ID", example = "PA001", required = true)
    private String paId;

    @ApiModelProperty(value = "车位状态", example = "F", required = true)
    private String state;

    @ApiModelProperty(value = "车位面积", example = "25.50", required = true)
    private BigDecimal area;

    @ApiModelProperty(value = "备注", example = "这是一个备注")
    private String remark;

    @ApiModelProperty(value = "创建时间", example = "2023-10-01T12:00:00")
    private LocalDateTime createTime;

    @ApiModelProperty(value = "数据状态", example = "0", required = true)
    private String statusCd;

    @ApiModelProperty(value = "车位类型", example = "1", required = true)
    private String parkingType;
}
