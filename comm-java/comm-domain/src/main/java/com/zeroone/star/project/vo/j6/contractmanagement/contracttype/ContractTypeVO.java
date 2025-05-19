package com.zeroone.star.project.vo.j6.contractmanagement.contracttype;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import org.springframework.format.annotation.DateTimeFormat;

import java.time.LocalDateTime;

/*
 *描述 ：合同类型对象
 *Author:28768
 */
@ApiModel("合同类型对象")
@Data
public class ContractTypeVO {
    /**
     * ID
     */
    @ApiModelProperty(value = "合同类型编号", example = "1")
    private String contractTypeId;

    /**
     * 合同类型名称
     */
    @ApiModelProperty(value = "合同类型名称", example = "kunge8")
    private String typeName;

    /**
     * 是否需要审核，1001 需要审核 2002 不需要审核 3003 需要admin审核  4004 需要 代理商审核
     */

    @ApiModelProperty(value = "审核状态",example = "1001")
    private String audit;

    @ApiModelProperty(value = "审核状态",example = "审核")
    private String auditName;

    /**
     * 商户ID
     */
    @ApiModelProperty(value = "商户ID",example = "102025051658480005")
    private String storeId;

    /**
     * 创建时间
     */
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @DateTimeFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @ApiModelProperty(value = "创建时间", example = "2025-05-18 16:52:05")
    private LocalDateTime createTime;

    /**
     * 数据状态，详细参考c_status表，S 保存，0, 在用 1失效
     */
    @ApiModelProperty(value = "数据状态", example = "S")
    private String statusCd;

    /**
     * 备注
     */
    @ApiModelProperty(value = "备注",example = "dfasdfa")
    private String remark;
}
