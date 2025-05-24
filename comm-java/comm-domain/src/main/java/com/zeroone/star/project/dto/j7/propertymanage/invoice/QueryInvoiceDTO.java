package com.zeroone.star.project.dto.j7.propertymanage.invoice;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * @author 任彦屹
 * @version 1.0
 */

@ApiModel("查询发票领域模型")
@Data
public class QueryInvoiceDTO extends InvoiceDTO{

    @ApiModelProperty(value = "申请id",  example = "111111111111111111")
    private String applyID;

    @ApiModelProperty(value = "创建时间",  example = "2023-01-01 00:00:00")
    private String createTime;
}
