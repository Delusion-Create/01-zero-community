package com.zeroone.star.project.dto.j7.propertymanage.invoice;

import lombok.AllArgsConstructor;
import lombok.Builder;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;

@Data
@Builder
@AllArgsConstructor
@NoArgsConstructor
public class InvoiceEventCreateDTO implements Serializable {
    //事件ID, 由 GenerateCodeFactory.getGeneratorId() 生成
    private String eventId;

    //关联的发票申请ID
    private String applyId;

    //小区ID
    private String communityId;

    //事件类型
    private String eventType;

    //创建人ID
    private String createUserId;

    //创建人名称
    private String createUserName;

    //备注
    private String remark;
}
