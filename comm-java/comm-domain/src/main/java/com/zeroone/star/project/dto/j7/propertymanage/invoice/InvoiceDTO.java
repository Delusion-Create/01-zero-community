package com.zeroone.star.project.dto.j7.propertymanage.invoice;

import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * * <p>
 *  * 描述: 发票信息数据传输模型
 *    没有开票内容，
 *    获取发票列表要用这个模型，代码冲突删除这个
 *  * </p>
 * @author ermali
 * @version 1.0
 */
@Data
public class InvoiceDTO {
    @ApiModelProperty(value = "发票抬头",example = "阿斯顿")
    private String invoiceName;
    @ApiModelProperty(value = "发票类型",example = "1001")
    private String invoiceType;
    @ApiModelProperty(value = "业主名称",example = "孙悟空")
    private String ownerName;
    @ApiModelProperty(value = "纳税人识别号",example = "123456")
    private String invoiceNum;
    @ApiModelProperty(value = "地址、电话",example = "北京、123456")
    private String invoiceAddress;
}
