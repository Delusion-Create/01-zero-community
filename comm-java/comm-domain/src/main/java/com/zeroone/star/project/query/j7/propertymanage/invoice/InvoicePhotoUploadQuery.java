package com.zeroone.star.project.query.j7.propertymanage.invoice;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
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
@ApiModel("上传发票图片请求模型")
public class InvoicePhotoUploadQuery implements Serializable{
    @ApiModelProperty("发票申请ID")
    private String applyId;

    @ApiModelProperty("发票编号")
    private String invoiceCode;

    @ApiModelProperty("小区ID")
    private String communityId;

    @ApiModelProperty("文件名称")
    private List<String> photoFileNames;
}