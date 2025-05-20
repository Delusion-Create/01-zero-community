package com.zeroone.star.project.dto.j3.reportconfiguration.message;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@Data
@ApiModel("报表信息DTO")
public class MessageDTO extends MessageAddDTO {
    @ApiModelProperty(value = "报表编号", example = "102021111204870302")
    private String customId;

}
