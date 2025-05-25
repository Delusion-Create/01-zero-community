package com.zeroone.star.propertymanage.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.QueryInvoiceDTO;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.propertymanage.service.impl.InvoiceServiceImpl;
import org.springframework.stereotype.Component;

import java.util.List;

/**
 * @author ermali
 * @version 1.0
 */


public interface InvoiceService  {
    JsonVO<PageDTO<QueryInvoiceDTO>> listInvoice(InvoiceQuery query);

}
