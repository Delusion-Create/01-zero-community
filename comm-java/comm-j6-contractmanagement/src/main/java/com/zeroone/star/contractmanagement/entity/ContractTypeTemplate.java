package com.zeroone.star.contractmanagement.entity;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableName;
import java.io.Serializable;
import java.time.LocalDateTime;

import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;

/**
 * <p>
 * 
 * </p>
 *
 * @author qiuye
 * @since 2025-05-22
 */
@Getter
@Setter
@TableName("contract_type_template")
public class ContractTypeTemplate implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 模板ID
     */
    @ApiModelProperty(value = "模板ID", example = "822020092113570001")
    private String templateId;

    /**
     * 合同类型ID
     */
    @ApiModelProperty(value = "合同类型ID", example = "812020092041390009")
    private String contractTypeId;

    /**
     * 商户ID
     */
    @ApiModelProperty(value = "商户ID", example = "402019032924930007")
    private String storeId;

    /**
     * 模板内容
     */
    @ApiModelProperty(value = "模板内容", example = "<p>xxx123</p>")
    private String context;

    /**
     * 创建时间
     */
    @ApiModelProperty(value = "创建时间", example = "2020-09-21 22:12:31")
    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    /**
     * 状态值
     */
    @ApiModelProperty(value = "状态值", example = "0")
    private String statusCd;


}
