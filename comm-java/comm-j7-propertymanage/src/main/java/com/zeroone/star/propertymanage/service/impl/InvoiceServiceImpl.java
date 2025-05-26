package com.zeroone.star.propertymanage.service.impl;

import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.QueryInvoiceDTO;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.propertymanage.entity.Invoice;
import com.zeroone.star.propertymanage.mapper.InvoiceMapper;
import com.zeroone.star.propertymanage.service.InvoiceService;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.List;

@Service
public class InvoiceServiceImpl extends ServiceImpl<InvoiceMapper, Invoice> implements InvoiceService {
  /*  @Override
    public void auditInvoice(String id){
        //1.查询发票
        Invoice invoice = this.getById(id);
        //2.检验发票状态
        if (invoice.getState().equals("W")){
            invoice.setState("U");
        }
        //3.修改发票状态
    }*/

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