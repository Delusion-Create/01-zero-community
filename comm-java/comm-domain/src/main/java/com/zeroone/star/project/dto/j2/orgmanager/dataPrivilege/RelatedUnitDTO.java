package com.zeroone.star.project.dto.j2.orgmanager.dataPrivilege;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;


@Data
@ApiModel("关联单元传输模型")
public class RelatedUnitDTO {
    @ApiModelProperty(value = "单元ID",  example = "742022082058950007")
    String unitId;
}
