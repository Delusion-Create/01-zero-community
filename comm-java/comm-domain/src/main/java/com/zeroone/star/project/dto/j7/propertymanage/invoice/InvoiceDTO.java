package com.zeroone.star.project.dto.j7.propertymanage.invoice;

import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
<<<<<<< HEAD
 * <p>
 * 描述：发票领域模型
 * </p>
 *
 * @author douya266
 * @since 2025/5/19
=======
 * * <p>
 *  * 描述: 发票信息数据传输模型
 *    没有开票内容，
 *    获取发票列表要用这个模型，代码冲突删除这个
 *  * </p>
 * @author ermali
 * @version 1.0
>>>>>>> remotes/origin/j7-ermali
 */
@Data
public class InvoiceDTO extends AddInvoiceDTO {
    @ApiModelProperty(value = "申请id", example = "102025051675600015")
    private String applyId;
}
