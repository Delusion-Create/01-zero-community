package com.zeroone.star.project.dto.j7.propertymanage.invoice;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Builder;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;

/**
 * 更新发票申请状态
 */
@Data
@Builder
@AllArgsConstructor
@NoArgsConstructor
@ApiModel("登记发票模型")
public class InvoiceApplyUpdateDTO implements Serializable {
    @ApiModelProperty(value = "发票申请ID")
    private String applyId;

    @ApiModelProperty(value = "状态")
    private String state;

    @ApiModelProperty(value = "社区id")
    private String communityId;
}
