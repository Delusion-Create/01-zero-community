package com.zeroone.star.project.dto.j7.parkmanage.parkingapply;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@ApiModel("停车申请模型")
@Data
public class ApplyDTO extends AddApplyDTO {
    @ApiModelProperty(value = "申请ID", example = "102024022231540412",required = true)
    private String applyId;
}
