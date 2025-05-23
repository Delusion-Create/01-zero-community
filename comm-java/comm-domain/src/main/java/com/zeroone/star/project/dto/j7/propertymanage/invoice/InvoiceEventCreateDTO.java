package com.zeroone.star.project.dto.j7.propertymanage.invoice;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Builder;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;

@Data
@Builder
@AllArgsConstructor
@NoArgsConstructor
@ApiModel("发票事件新增模型")
public class InvoiceEventCreateDTO implements Serializable {
    //由 GenerateCodeFactory.getGeneratorId() 生成
    @ApiModelProperty(value = "事件ID")
    private String eventId;

    @ApiModelProperty(value = "发票申请ID")
    private String applyId;

    @ApiModelProperty(value = "社区ID")
    private String communityId;

    @ApiModelProperty(value = "事件类型")
    private String eventType;

    @ApiModelProperty(value = "创建人Id")
    private String createUserId;

    @ApiModelProperty(value = "创建人名称")
    private String createUserName;

    @ApiModelProperty(value = "备注")
    private String remark;
}
