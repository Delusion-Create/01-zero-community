package com.zeroone.star.project.query.j6.contractmanagement.draftcontract;

import com.fasterxml.jackson.annotation.JsonProperty;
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

    @ApiModelProperty(value = "合同id", example = "812025051694590145")
    private String contractId;

    @ApiModelProperty(value = "合同名称", example = "测试合同")
    private String contractNameLike;

    @ApiModelProperty(value = "合同编号", example = "23")
    private String contractCode;

    @ApiModelProperty(value = "合同类型", example = "812025051689920006")
    private String contractType;

    @ApiModelProperty(value = "商户id",example = "402019032924930007")
    private String storeId;

}
