package com.zeroone.star.project.dto.j6.contractmanagement.draftcontract;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;

import java.math.BigDecimal;
import java.util.Date;

/**
 *
 */
@ApiModel(value = "合同数据传输对象")
public class ContractBLDTO {

    @ApiModelProperty("变更说明")
    private String Explain;


    @ApiModelProperty("合同id")
    private String contractId;

    @ApiModelProperty("合同编号")
    private String contractCode;

    @ApiModelProperty("合同名称")
    private String contrcatName;

    @ApiModelProperty("合同类型")
    @TableField(fill = FieldFill.INSERT)
    private String contractType;

    @ApiModelProperty("合同对象")
    private String obj_type;

    @ApiModelProperty("合同对象类型")
    private String obj_id;

    @ApiModelProperty("甲方公司")
    private String partyA;

    @ApiModelProperty("乙方")
    private String partyB;

    @ApiModelProperty("甲方公司联系人")
    private String aContacts;

    @ApiModelProperty("甲方电话")
    private String aLink;

    @ApiModelProperty("乙方公司联系人")
    private String bContacts;

    @ApiModelProperty("乙方电话")
    private String bLink;

    @ApiModelProperty("经办人")
    private String operator;

    @ApiModelProperty("经办人电话")
    private String operatorLink;

    @ApiModelProperty("合同金额")
    private BigDecimal amount;

    @ApiModelProperty("合同开始时间")
    private Date startTime;

    @ApiModelProperty("合同结束时间")
    private Date endTime;

    @ApiModelProperty("合同签订时间")
    private Date signingTime;

    @ApiModelProperty("商户id")
    private String storeId;

    @ApiModelProperty("创建时间")
    @TableField(fill = FieldFill.INSERT)
    private String createTime;

    @ApiModelProperty("数据状态")
    private String statusId;

    @ApiModelProperty("审核状态")
    private String state;

    @ApiModelProperty("审核意见")
    private String stateDesc;

    @ApiModelProperty("父合同id")
    private String contractParentId;

    @ApiModelProperty("合同对象名称")
    private String objName;

    @ApiModelProperty("合同对象用户名称")
    private String objPersonName;

    @ApiModelProperty("合同对象用户id")
    private String objPersonId;

    @ApiModelProperty("提交用户")
    private String startUserId;
}
