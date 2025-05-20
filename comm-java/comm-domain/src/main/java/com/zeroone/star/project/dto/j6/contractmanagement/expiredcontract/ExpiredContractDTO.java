package com.zeroone.star.project.dto.j6.contractmanagement.expiredcontract;

import com.baomidou.mybatisplus.annotation.IdType;
import com.baomidou.mybatisplus.annotation.TableId;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

/**
 * @author HASEE
 * @date 2025/5/19 15:12
 * @description: TODO
 */
@Data
@ApiModel("到期合同请求操作对象")
public class ExpiredContractDTO {


    @ApiModelProperty("合同id")
    @TableId(value ="id",type = IdType.ASSIGN_ID )
    private String contractId;

    @ApiModelProperty("合同编码")
    private String contractCode;

    @ApiModelProperty("合同名称")
    private String contractName;

    @ApiModelProperty("合同类型")
    private String contractType;


    @ApiModelProperty("甲方")
    private String partyA;

    @ApiModelProperty("乙方")
    private String partyB;
    @ApiModelProperty("甲方联系人")
    private String aContacts;
    @ApiModelProperty("甲方联系电话")
    private String aLink;
    @ApiModelProperty("乙方联系人")
    private String bContacts;
    @ApiModelProperty("乙方联系电话")
    private String bLink;

    @ApiModelProperty("经办人")
    private String operator;

    @ApiModelProperty("经办人联系电话")
    private String operatorLink;

    @ApiModelProperty("合同金额")
    private String amount;

    @ApiModelProperty("开始时间")
    private LocalDateTime startTime;

    @ApiModelProperty("结束时间")
    private LocalDateTime endTime;

    @ApiModelProperty("签订时间")
    private LocalDateTime signingTime;
    /**
     * 合同状态编号
     * 待审核：11
     * 审核通过：22
     * 审核失败：33
     * 合同结束：44
     */
    @ApiModelProperty("合同状态编号")
    private String state;
    private String stateDesc;

    @ApiModelProperty("父合同编号")
    private String contractParentId;

}
