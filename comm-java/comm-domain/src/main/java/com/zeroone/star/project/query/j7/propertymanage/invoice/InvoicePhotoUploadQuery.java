package com.zeroone.star.project.query.j7.propertymanage.invoice;

import lombok.AllArgsConstructor;
import lombok.Builder;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;
import java.util.List;

/**
 * 上传发票图片请求DTO
 */
@Data
@Builder
@NoArgsConstructor
@AllArgsConstructor
public class InvoicePhotoUploadQuery implements Serializable{

    private String applyId; // 发票申请ID
    private String invoiceCode; // 发票编号
    private String communityId; // 小区ID 
    private List<String> photoFileNames; // 文件名称或标识列表
}