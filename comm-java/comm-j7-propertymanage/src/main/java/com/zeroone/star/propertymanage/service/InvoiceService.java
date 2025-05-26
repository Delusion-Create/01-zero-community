package com.zeroone.star.propertymanage.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.QueryInvoiceDTO;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.propertymanage.entity.Invoice;


public interface InvoiceService extends IService<Invoice> {
//    void auditInvoice(String id);

    JsonVO<PageDTO<QueryInvoiceDTO>> listInvoice(InvoiceQuery query);

}
