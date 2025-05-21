package com.zeroone.star.project.query.j7.propertymanage.invoice;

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
public class RegisterInvoiceQuery implements Serializable {

    /**
     * 发票申请ID
     * 对应后端处理时需要操作的申请记录
     */
    private String applyId;

    /**
     * 操作说明/备注
     * 例如：已核销，备注信息等
     * 必填字段
     */
    private String remark;

    /**
     * 事件类型
     * 例如：表示是“领用”还是“核销”操作，通常用代码表示
     * 可能的值参考 InvoiceEventDto.STATE_XXX
     */
    private String eventType;

    /**
     * 社区ID
     * 操作所属的社区
     * 必填字段
     */
    private String communityId;

}
