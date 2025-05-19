package com.zeroone.star.project.dto.j6.datamanagement.importtemplate;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotBlank;
import javax.validation.constraints.Pattern;

@Data
@ApiModel("合同主体变更DTO")
public class ContractSubjectChangeDTO {
    @ApiModelProperty(value = "合同ID", required = true, example = "1d7b0520e93e72715d5d6af1fb7d9a37")
    @NotBlank(message = "合同ID不能为空")
    private String contractId;

    @ApiModelProperty(value = "合同名称", required = true, example = "办公楼租赁合同")
    @NotBlank(message = "合同名称不能为空")
    private String contractName;

    @ApiModelProperty(value = "甲方", required = true, example = "XX物业管理有限公司")
    @NotBlank(message = "甲方不能为空")
    private String partyA;

    @ApiModelProperty(value = "甲方联系人", required = true, example = "张经理")
    @NotBlank(message = "甲方联系人不能为空")
    private String partyAContact;

    @ApiModelProperty(value = "甲方联系电话", required = true, example = "13800138000")
    @NotBlank(message = "甲方联系电话不能为空")
    @Pattern(regexp = "^1[3-9]\\d{9}$", message = "联系电话格式不正确")
    private String aLink;

    @ApiModelProperty(value = "乙方", required = true, example = "XX科技有限公司")
    @NotBlank(message = "乙方不能为空")
    private String partyB;

    @ApiModelProperty(value = "乙方联系人", required = true, example = "李总")
    @NotBlank(message = "乙方联系人不能为空")
    private String partyBContact;

    @ApiModelProperty(value = "乙方联系电话", required = true, example = "13900139000")
    @NotBlank(message = "乙方联系电话不能为空")
    @Pattern(regexp = "^1[3-9]\\d{9}$", message = "联系电话格式不正确")
    private String bLink;

    @ApiModelProperty(value = "变更说明", required = true, example = "因公司重组需要变更合同主体")
    @NotBlank(message = "变更说明不能为空")
    private String Remark;
}
