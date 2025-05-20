package com.zeroone.star.project.j7.propertymanage;

import com.zeroone.star.project.dto.j7.propertymanage.invoice.AddInvoiceDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoiceDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @author neko
 * #Description：发票apis
 * #Date: 2025/5/19 17:58
 */
public interface InvoiceApis {

    /**
     * 添加发票信息
     *
     * @param addInvoiceDTO 添加发票信息
     * @return 添加发票信息
     */
    JsonVO<String> addInvoice(AddInvoiceDTO addInvoiceDTO);

    /**
     * 修改发票信息
     *
     * @param invoiceDTO 修改发票信息
     * @return 修改发票信息
     */
    JsonVO<String> auditInvoice(InvoiceDTO invoiceDTO);

    /**
     * 删除发票信息
     *
     * @param invoiceId 删除发票信息
     * @return 删除发票信息
     */
    JsonVO<String> deleteInvoice(String invoiceId);
}
