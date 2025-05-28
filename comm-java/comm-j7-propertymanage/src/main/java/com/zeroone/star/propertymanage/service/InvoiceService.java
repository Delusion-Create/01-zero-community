package com.zeroone.star.propertymanage.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoicePhotoUploadDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.QueryInvoiceDTO;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.propertymanage.entity.Invoice;

import java.util.List;


public interface InvoiceService extends IService<Invoice> {
//    void auditInvoice(String id);

    JsonVO<PageDTO<QueryInvoiceDTO>> listInvoice(InvoiceQuery query);

    /**
     * 上传发票图片 (支持多文件)
     * @param invoicePhotoUploadDTO 文件上传信息DTO，包含文件列表
     * @return List<String> 保存后的文件标识列表
     */
    List<String> uploadInvoicePhoto(InvoicePhotoUploadDTO invoicePhotoUploadDTO);
}
