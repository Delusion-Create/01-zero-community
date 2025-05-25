package com.zeroone.star.propertymanage.entity;

import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;

import java.io.Serializable;
import java.sql.Timestamp;

/**
 * @author ermali
 * @version 1.0
 */

@Getter
@Setter
public class Invoice implements Serializable {
    /**
     * 申请Id
     */
    private String applyId;

    /**
     * 业主发票Id
     */
    private String oiId;
    /**
     * 发票类型 1001个人  2002企业
     */
    private String invoiceType;

    /**
     * 业主名称
     */
    private String ownerName;
    /**
     * 申请人电话
     */
    private String applyTel;
    /**
     * 申请金额
     */
    private double invoiceAmount;
    /**
     * 小区id
     */
    private String communityId;
    /**
     * 用户Id
     */
    private String createUserId;
    /**
     * 申请人名称
     */
    private String createUserName;
    /**
     * 审核状态 W待审核 U 待上传 F 审核失败 G 带领用 C 已领用
     */
    private String state;

    /**
     * 备注
     */
    private String remark;

    /**
     * 创建时间
     */
    private Timestamp createTime;

    /**
     * 数据状态，详细参考c_status表，0, 在用 1失效
     */
    private String statusCd;

    /**
     * 发票编号
     */
    private String invoiceCode;

    /**
     * 发票名头
     */
    private String invoiceName;

    /**
     * 纳税人识别号
     */
    private String invoiceNum;

    /**
     * 纳税人地址，电话
     */
    private String invoiceAddress;

}
