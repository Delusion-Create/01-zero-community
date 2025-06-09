package com.zeroone.star.project.dto.j2.orgmanager.dataPrivilege;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * 添加关联单元模型
 * @author 噤玥
 * @version 1.0.0
 */
@Data
@ApiModel(value = "添加关联单元模型")
public class RelatedUnitAddDTO extends RelatedUnitDTO{
    @ApiModelProperty(value="楼栋编号",  example = "D", required = true)
    private String floorNum;

    @ApiModelProperty(value = "单元编号",  example = "1", required = true)
    private String unitNum;

    private String floorId;

    @ApiModelProperty(value = "数据权限ID",example = "102022122028720443",  required = true)
    private String dpId;

    private String statusCd;

    private String createTime;

    private String communityId;

    private String bId;

    private String dpUnitId;

}
