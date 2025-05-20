package com.zeroone.star.project.vo.j6.contractmanagement.expiredcontract;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import org.springframework.format.annotation.DateTimeFormat;

import java.time.LocalDateTime;

/**
 * @author HASEE
 * @date 2025/5/19 15:12
 * @description: TODO
 */
@Data
@ApiModel("到期合同显示对象")
public class ExpiredContractVO {

    @ApiModelProperty("合同编号")
    private String contractCode;
    @ApiModelProperty("合同名称")
    private String contractName;
    @ApiModelProperty("合同类型")
    private String contractType;
    @ApiModelProperty("甲方")
    private String partyA;
    @ApiModelProperty("乙方")
    private String partyB;
    @ApiModelProperty("经办人")
    private String operator;
    @ApiModelProperty("合同金额")
    private String amount;
    @ApiModelProperty("开始时间")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @DateTimeFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private LocalDateTime startTime;
    @ApiModelProperty("结束时间")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @DateTimeFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private LocalDateTime endTime;
    @ApiModelProperty("状态")
    private String stateName;
}
