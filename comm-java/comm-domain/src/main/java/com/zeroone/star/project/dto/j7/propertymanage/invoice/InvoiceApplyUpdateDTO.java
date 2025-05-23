package com.zeroone.star.project.dto.j7.propertymanage.invoice;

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
public class InvoiceApplyUpdateDTO implements Serializable {
    private String applyId;
    private String state;
    private String communityId;
}
