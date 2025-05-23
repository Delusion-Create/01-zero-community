package com.zeroone.star.project.dto.j2.orgmanager.dataPrivilege;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
/**
 * 添加关联单元模型
 * @author 噤玥
 * @version 1.0.0
 */
@ApiModel(value = "添加关联单元模型")
public class RelatedUnitAddDTO extends RelatedUnitDTO{
    @ApiModelProperty(value="楼栋编号",  example = "D")
    private String floorNum;

    @ApiModelProperty(value = "单元编号",  example = "1")
    private String unitNum;

    @ApiModelProperty(value = "楼栋ID",example = "732022081690440002")
    private String floorId;

}
