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

    @ApiModelProperty(value = "楼栋ID",example = "732022081690440002")
    private String floorId;

    @ApiModelProperty(value = "数据权限ID",example = "102022122028720443",  required = true)
    private String dpId;

    @ApiModelProperty(value = "数据状态",example = "1")
    private String statusCd;

    @ApiModelProperty(value = "创建时间",example = "2022-01-01 00:00:00")
    private String createTime;

    @ApiModelProperty(value = "小区ID",example = "2022120695590004")
    private String communityId;

    @ApiModelProperty(value = "业务ID",example = "-1")
    private String bId;

    @ApiModelProperty(value = "主键ID",example = "102022122003870444")
    private String dpUnitId;

}
