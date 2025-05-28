package com.zeroone.star.contractmanagement.entity;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableName;
import java.io.Serializable;
import java.time.LocalDateTime;
import lombok.Getter;
import lombok.Setter;

/**
 * <p>
 * 
 * </p>
 *
 * @author kunge
 * @since 2025-05-28
 */
@Getter
@Setter
@TableName("contract_change_plan")
public class ContractChangePlan implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 合并变更计划
     */
    private String planId;

    /**
     * 合同ID
     */
    private String contractId;

    /**
     * 变更类型,1001 主体变更,2002租期调整,3003资产调整,4004费用标准调整,5005退约管理,6006续约管理
     */
    private String planType;

    /**
     * 变更人
     */
    private String changePerson;

    /**
     * 变更理由
     */
    private String remark;

    /**
     * 11 待审核 22 审核通过 33 审核失败
     */
    private String state;

    /**
     * 创建时间
     */
    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    /**
     * 数据状态，详细参考c_status表，S 保存，0, 在用 1失效
     */
    private String statusCd;

    /**
     * 商户ID
     */
    private String storeId;


}
