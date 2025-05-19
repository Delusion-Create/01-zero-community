package com.zeroone.star.project.vo.j6.contractmanagement.draftcontract;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@Data
@ApiModel("合同列表项")
public class ContractListVO {
    @ApiModelProperty("合同名称")
    private String contractName;

    @ApiModelProperty("合同编号")
    private String contractCode;

    @ApiModelProperty("合同类型")
    private String contractType;

    @ApiModelProperty("经办人")
    private String operator;

    @ApiModelProperty("合同金额")
    private int amount;

    @ApiModelProperty("开始时间")
    private LocalDateTime startTime;

    @ApiModelProperty("结束时间")
    private LocalDateTime endTime;

    @ApiModelProperty("状态")
    private String status;
}
