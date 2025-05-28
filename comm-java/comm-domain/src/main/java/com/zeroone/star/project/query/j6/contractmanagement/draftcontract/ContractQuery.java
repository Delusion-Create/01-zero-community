package com.zeroone.star.project.query.j6.contractmanagement.draftcontract;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

import javax.validation.constraints.Min;

@ToString
@Getter
@Setter
public class ContractQuery extends PageQuery {

    @ApiModelProperty(value = "合同名称",example = "测试合同")
    private String contractName;
    @ApiModelProperty(value = "合同编号",example = "23")
    private String contractNumber;
    @ApiModelProperty(value = "合同类型",example = "租房合同")
    private String contractType;
    @ApiModelProperty(value = "合同id", example = "812025051694590145")
    private String contractId;
    @ApiModelProperty(value = "合同信息名称",example = "aijimi")
    private  String contractNameLike;
}
