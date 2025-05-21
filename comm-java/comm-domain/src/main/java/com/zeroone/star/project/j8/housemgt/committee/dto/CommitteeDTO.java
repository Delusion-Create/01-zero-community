package com.zeroone.star.project.j8.housemgt.committee.dto;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * 业委会数据传输模型（修改）
 */
@ApiModel("业委会模型")
@Data
public class CommitteeDTO extends AddCommitteeDTO {

    @ApiModelProperty(value = "业委会编号", example = "102025025155370004", required = true)
    private String committeeId;
}
