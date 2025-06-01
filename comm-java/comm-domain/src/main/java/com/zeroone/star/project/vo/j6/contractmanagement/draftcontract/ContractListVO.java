package com.zeroone.star.project.vo.j6.contractmanagement.draftcontract;

import org.springframework.format.annotation.DateTimeFormat;
import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

import java.time.LocalDateTime;
@Getter
@Setter
@ToString
@ApiModel("合同列表（条件+分页）数据传输对象")
public class ContractListVO {
    @ApiModelProperty(value = "合同名称",example = "测试合同")
    private String contractName;

    @ApiModelProperty(value = "合同编号",example = "1222001")
    private String contractCode;

    @ApiModelProperty(value = "审核类型",example = "1001")
    private String audit;

    @ApiModelProperty(value = "父合同编号")
    private String contractFatherCode;

    @ApiModelProperty(value = "合同类型",example = "租房合同")
    private String contractType;

    @ApiModelProperty(value = "经办人",example = "王五")
    private String operator;

    @ApiModelProperty(value = "合同金额",example = "50.00")
    private int amount;

    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @DateTimeFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @ApiModelProperty("开始时间")
    private LocalDateTime startTime;

    @ApiModelProperty(value = "结束时间",example = "2025-5-18 19:29:00")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @DateTimeFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private LocalDateTime endTime;

    @ApiModelProperty(value = "状态",example = "22")
    private int state;
}
