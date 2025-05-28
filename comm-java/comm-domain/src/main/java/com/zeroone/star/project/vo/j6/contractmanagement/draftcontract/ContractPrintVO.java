package com.zeroone.star.project.vo.j6.contractmanagement.draftcontract;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import org.apache.poi.ss.formula.functions.T;
import org.springframework.format.annotation.DateTimeFormat;

import java.time.LocalDateTime;
import java.util.List;
@Data
@ApiModel("打印合同对象")
public class ContractPrintVO {
    /**
     * 打印合同
     */
    @ApiModelProperty(value = "打印任务ID", example = "TASK-202311011234")
    private String taskId;

    @ApiModelProperty(value = "打印状态（SUCCESS/FAILED）", example = "SUCCESS")
    private String status;

    @ApiModelProperty(value = "错误信息", example = "打印机未连接")
    private String errorMsg;
    /**
     * 查看合同变更明细
     */
    @ApiModelProperty(value = "变更记录ID", example = "CHG-202311011234")
    private String changeId;

    @ApiModelProperty(value = "合同号", example = "CON-20231101-001")
    private String contractNo;

    @ApiModelProperty(value = "变更类型", example = "UPDATE/DELETE/ADD", allowableValues = "UPDATE,DELETE,ADD")
    private String changeType;

    @ApiModelProperty(value = "变更时间", example = "2023-11-01 14:30:45")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @DateTimeFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private LocalDateTime changeTime;

    @ApiModelProperty(value = "操作人", example = "张伟")
    private String operator;

    @ApiModelProperty(value = "变更详情", example = "修改合同金额从10000元调整为15000元")
    private String changeDetail;
    /**
     * 获取合同变更列表
     */
    @ApiModelProperty("总记录数")
    private Long total;

    @ApiModelProperty("当前页数据")
    private List<T> list;

}
