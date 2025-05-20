package com.zeroone.star.project.vo.j6.contractmanagement.draftcontract;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;
import org.springframework.format.annotation.DateTimeFormat;

import javax.validation.constraints.NotBlank;
import java.time.LocalDateTime;

/**
 * <p>
 * 描述：合同变更计划分页数据传输对象
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@Getter
@Setter
@ToString
@ApiModel("合同变更计划分页数据传输对象")
public class ContractChangePlanPageVO {

    @ApiModelProperty(value = "合同名称", required = true, example = "合同1")
    @NotBlank(message = "合同名称不能为空")
    private String contractName;

    @ApiModelProperty(value = "合同编号", required = true, example = "123123")
    @NotBlank(message = "合同编号不能为空")
    private String contractCode;
    /**
     * 合同类型需要id转名称
     */
    @ApiModelProperty(value = "合同类型", required = true, example = "类型1")
    @NotBlank(message = "合同类型不能为空")
    private String contractType;

    @ApiModelProperty(value = "甲方", required = true, example = "甲方1")
    @NotBlank(message = "甲方不能为空")
    private String partyA;

    @ApiModelProperty(value = "乙方", required = true, example = "乙方1")
    @NotBlank(message = "乙方不能为空")
    private String partyB;

    /**
     * 联查，获取id再转名称
     */
    @ApiModelProperty(value = "变更类型", required = true, example = "变更类型1")
    @NotBlank(message = "变更类型不能为空")
    private String planType;

    @ApiModelProperty(value = "变更人", required = true, example = "张三")
    @NotBlank(message = "变更人不能为空")
    private String Operator;

    @ApiModelProperty(value = "申请时间", required = true, example = "2025-05-16 21:35:00")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @DateTimeFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private LocalDateTime createTime;

    @ApiModelProperty(value = "修改说明", required = true, example = "修改说明")
    @NotBlank(message = "修改说明不能为空")
    private String remark;

    /**
     * 审核状态需要去contract_plan查
     */
    @ApiModelProperty(value = "状态", required = true, example = "待审核")
    @NotBlank(message = "审批状态不能为空")
    private String status;

}