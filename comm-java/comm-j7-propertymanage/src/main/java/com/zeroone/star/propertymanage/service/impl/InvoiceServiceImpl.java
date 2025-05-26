package com.zeroone.star.propertymanage.service.impl;

import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.propertymanage.entity.Invoice;
import com.zeroone.star.propertymanage.mapper.InvoiceMapper;
import com.zeroone.star.propertymanage.service.IInvoiceService;
import org.springframework.stereotype.Service;

@Service
public class InvoiceServiceImpl extends ServiceImpl<InvoiceMapper, Invoice> implements IInvoiceService {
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
}
