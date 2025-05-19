package com.zeroone.star.project.dto.j6.datamanagement.importtemplate;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@Data
@ApiModel("合同删除DTO")
public class ContractDeleteDTO {
    @ApiModelProperty(value = "合同ID", required = true, example = "1d7b0520e93e72715d5d6af1fb7d9a37")
    private String id;
}
