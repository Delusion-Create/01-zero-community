package com.zeroone.star.project.dto.j6.contractmanagement.contractmodification;

import lombok.Getter;
import lombok.Setter;
import lombok.ToString;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import javax.validation.constraints.*;
import java.math.BigDecimal;

/**
 * <p>
 * 获取变更合同
 * </p>
 * @author RC
 * @since 2025-5-18
 */
@Getter
@Setter
@ToString
@ApiModel("合同变更数据传输对象")
public class ContractDTO {
    @ApiModelProperty(value = "合同ID", example = "812025051620220182")
    @NotBlank(message = "合同ID不能为空")
    private String contractId;

    @ApiModelProperty(value = "合同编码", example = "001")
    @NotBlank(message = "合同编码不能为空")
    private String contractCode;

    @ApiModelProperty(value = "合同名称", example = "小克")
    @NotBlank(message = "合同名称不能为空")
    private String contractName;

    @ApiModelProperty(value = "合同类型", example = "812025051667530143")
    @NotBlank(message = "合同类型不能为空")
    private String contractType;

    @ApiModelProperty(value = "甲方", example = "小明")
    @NotBlank(message = "甲方不能为空")
    private String partyA;

    @ApiModelProperty(value = "乙方", example = "小红")
    @NotBlank(message = "乙方不能为空")
    private String partyB;

    @ApiModelProperty(value = "甲方联系人", example = "rc")
    @NotBlank(message = "甲方联系人不能为空")
    private String aContacts;

    @ApiModelProperty(value = "甲方联系电话", example = "18812345678")
//    @Pattern(regexp = "^1[3-9]\\d{9}$", message = "甲方联系电话格式不正确")
    private String aLink;

    @ApiModelProperty(value = "乙方联系人", example = "小红")
    @NotBlank(message = "乙方联系人不能为空")
    private String bContacts;

    @ApiModelProperty(value = "乙方联系电话", example = "13812345678")
//    @Pattern(regexp = "^1[3-9]\\d{9}$", message = "乙方联系电话格式不正确")
    private String bLink;

    @ApiModelProperty(value = "经办人", example = "暗示法")
    @NotBlank(message = "经办人不能为空")
    private String operator;

    @ApiModelProperty(value = "经办人电话", example = "18812345678")
//    @Pattern(regexp = "^1[3-9]\\d{9}$", message = "经办人电话格式不正确")
    private String operatorLink;

    @ApiModelProperty(value = "合同金额", example = "1000.00")
    @Digits(integer = 10, fraction = 2, message = "合同金额格式应为最多10位整数和2位小数")
    private BigDecimal amount;

    @ApiModelProperty(value = "合同开始时间", example = "2025-05-16 00:00:00")
    @NotBlank(message = "合同开始时间不能为空")
    private String startTime;

    @ApiModelProperty(value = "合同结束时间", example = "2025-05-27 00:00:00")
    @NotBlank(message = "合同结束时间不能为空")
    private String endTime;

    @ApiModelProperty(value = "签订时间", example = "2025-05-16 10:33:54")
    @NotBlank(message = "签订时间不能为空")
    private String signingTime;

    @ApiModelProperty(value = "商户ID", example = "102025051658670093")
    @NotBlank(message = "商户ID不能为空")
    private String storeId;

    @ApiModelProperty(value = "数据状态", example = "0")
    @NotBlank(message = "数据状态不能为空")
    private String statusCd;

    @ApiModelProperty(value = "状态", example = "22")
    @Pattern(regexp = "11|22|33|44", message = "状态值只能是11（待审核）、22（审核通过）、33（审核失败）、44（手工停止）")
    private String state;

    @ApiModelProperty(value = "父合同ID", example = "")
    private String contractParentId;

    @ApiModelProperty(value = "合同对象ID", example = "772025051654590149")
    private String objId;

    @ApiModelProperty(value = "合同对象名称", example = "")
    private String objName;

    @ApiModelProperty(value = "合同对象用户ID", example = "")
    private String objPersonId;

    @ApiModelProperty(value = "合同对象用户名称", example = "")
    private String objPersonName;

    @ApiModelProperty(value = "提交用户", example = "302025051666770099")
    private String startUserId;

}
