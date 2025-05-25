package com.zeroone.star.propertymanage.service.impl;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.QueryInvoiceDTO;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.propertymanage.mapper.InvoiceMapper;
import com.zeroone.star.propertymanage.service.InvoiceService;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;
import org.w3c.dom.stylesheets.LinkStyle;

import java.util.List;

/**
 * @author ermali
 * @version 1.0
 */
@Service
public class InvoiceServiceImpl implements InvoiceService {

    @Autowired
    private InvoiceMapper invoiceMapper;
    @Override
    public JsonVO<PageDTO<QueryInvoiceDTO>> listInvoice(InvoiceQuery query) {
        List<QueryInvoiceDTO> dataList = invoiceMapper.selectInvoice(query);
        PageDTO<QueryInvoiceDTO> pageData = new PageDTO<>();
        pageData.setPageIndex(query.getPageIndex());
        pageData.setPageSize(query.getPageSize());
        pageData.setTotal((long) dataList.size());
        pageData.setPages(dataList.size() / query.getPageSize() + 1);
        pageData.setRows(dataList);
        return JsonVO.success(pageData);
    }
}
