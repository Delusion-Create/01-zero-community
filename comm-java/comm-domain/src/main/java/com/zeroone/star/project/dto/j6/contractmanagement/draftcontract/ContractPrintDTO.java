package com.zeroone.star.project.dto.j6.contractmanagement.draftcontract;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

@Getter
@Setter
@ToString
@ApiModel("合同数据")
public class ContractPrintDTO {
    @ApiModelProperty(value = "合同ID", example = "9988776655", required = true)
    private Long contractId;

    @ApiModelProperty(value = "打印份数", example = "2")
    private Integer copies;
}
