package com.zeroone.star.project.dto.j6.datamanagement.importtemplate;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.Future;
import javax.validation.constraints.NotBlank;
import javax.validation.constraints.NotNull;
import java.util.Date;

@Data
@ApiModel("合同租期调整DTO")
public class ContractTermAdjustmentDTO {
    @ApiModelProperty(value = "合同ID", required = true, example = "1d7b0520e93e72715d5d6af1fb7d9a37")
    @NotBlank(message = "合同ID不能为空")
    private String contractId;

    @ApiModelProperty(value = "开始时间", required = true, example = "2023-06-01")
    @NotNull(message = "开始时间不能为空")
    private Date startTime;

    @ApiModelProperty(value = "结束时间", required = true, example = "2024-05-31")
    @NotNull(message = "结束时间不能为空")
    @Future(message = "结束时间必须是将来的日期")
    private Date endTime;

    @ApiModelProperty(value = "变更说明", required = true, example = "因业务需要延长租赁期限")
    @NotBlank(message = "变更说明不能为空")
    private String Remark;
}
