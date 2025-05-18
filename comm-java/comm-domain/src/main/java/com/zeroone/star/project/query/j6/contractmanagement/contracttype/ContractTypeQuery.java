package com.zeroone.star.project.query.j6.contractmanagement.contracttype;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.EqualsAndHashCode;

/*
 *描述 ：
 *Author:28768
 */
@EqualsAndHashCode(callSuper = true)
@Data
@ApiModel("获取合同类型列表分页对象")
public class ContractTypeQuery extends PageQuery  {

    /**
     * ID
     */
    @ApiModelProperty(value = "合同类型编号", example = "1")
    private String contractTypeId;

    /**
     * 合同类型名称
     */
    @ApiModelProperty(value = "合同类型名称", example = "kunge8")
    private String typeName;

    /**
     * 是否需要审核，1001 需要审核 2002 不需要审核 3003 需要admin审核  4004 需要 代理商审核
     */
    @ApiModelProperty(value = "审核状态",example = "1001")
    private String audit;
}
