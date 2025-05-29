package com.zeroone.star.propertymanage.service.impl;

import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.AuditRecordsDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoiceDetailsDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.QueryInvoiceDTO;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceDetailsQuery;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.propertymanage.entity.Invoice;
import com.zeroone.star.propertymanage.mapper.InvoiceMapper;
import com.zeroone.star.propertymanage.service.InvoiceService;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;


import java.util.List;

/**
 * @author ermali
 * @version 1.0
 */
@Service
public class InvoiceServiceImpl extends ServiceImpl<InvoiceMapper, Invoice> implements InvoiceService {

    @Autowired
    private InvoiceMapper invoiceMapper;

    /**
     * 获取发票列表
     * @param query 查询参数
     * @return 发票列表
     */
    @Override
    public List<QueryInvoiceDTO> listInvoice(InvoiceQuery query) {
        return invoiceMapper.selectInvoice(query);
    }

    /**
     * 获取发票详情
     * @param applyId 申请ID
     * @param communityId 小区ID
     * @return 发票详情
     */
    @Override
    public Invoice getInvoiceDetail(String applyId, String communityId) {
        return invoiceMapper.selectInvoiceDetail(applyId, communityId);
    }

    /**
     * 获取发票详情---开票明细
     * @param
     * @return 发票详情
     */
    @Override
    public List<InvoiceDetailsDTO> listInvoiceDetails(InvoiceDetailsQuery details) {
        return invoiceMapper.selectInvoiceDetails(details);
    }

    /**
     * 获取发票详情----审核记录
     * @param
     * @return 审核记录
     */
    @Override
    public List<AuditRecordsDTO> listAuditRecords(InvoiceDetailsQuery auditRecords) {
        return invoiceMapper.selectAuditRecords(auditRecords);
    }

}
