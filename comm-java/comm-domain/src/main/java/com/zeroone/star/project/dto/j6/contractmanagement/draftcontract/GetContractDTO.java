package com.zeroone.star.project.dto.j6.contractmanagement.draftcontract;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;


@ToString
@ApiModel("合同查询条件")
public class GetContractDTO {
    @ApiModelProperty(value="合同名称",example = "测试合同")
    private String contractName;
    @ApiModelProperty(value = "合同编号" , example = "812025051753260235")
    private String contractCode;
    @ApiModelProperty(value = "合同类型",example = "租房合同")
    private String contractType;
    @ApiModelProperty(value = "页码（从1开始）", required = true, example = "1")
    private Integer page;
    @ApiModelProperty(value = "每页条数", required = true, example = "10")
    private Integer row;
}
