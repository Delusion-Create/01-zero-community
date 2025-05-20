package com.zeroone.star.project.query.j6.contractmanagement.draftcontract;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.EqualsAndHashCode;

@EqualsAndHashCode(callSuper = true)
@Data
@ApiModel("获取合同类型列表分页对象")
public class ContractPrintQuery extends PageQuery {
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
     * 合同变更明细
     */
    @ApiModelProperty(value = "合同ID", example = "9988776655", required = true)
    private Long contractId;

    @ApiModelProperty(value = "变更时间范围开始(yyyy-MM-dd)", example = "2023-01-01")
    private String startTime;

    @ApiModelProperty(value = "变更时间范围结束(yyyy-MM-dd)", example = "2023-12-31")
    private String endTime;
    /**
     * 合同变更列表
     */

    @ApiModelProperty(value = "变更类型", example = "UPDATE", allowableValues = "UPDATE,DELETE,ADD")
    private String changeType;

}
