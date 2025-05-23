package com.zeroone.star.project.query.j7.propertymanage.invoice;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Builder;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;

/**
 * @ClassName InvoiceApplyDTO
 * @Description 发票申请数据层封装
 **/
@Data
@Builder
@NoArgsConstructor
@AllArgsConstructor
@ApiModel("登记发票请求模型")
public class RegisterInvoiceQuery implements Serializable {

    @ApiModelProperty("发票申请ID")
    private String applyId;

    @ApiModelProperty("操作说明")
    private String remark;

    @ApiModelProperty("事件类型")
    private String eventType;

    @ApiModelProperty("社区Id")
    private String communityId;

}
