package com.zeroone.star.project.query.j2.orgmanager.dataPrivilege;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
/**
 * 分页查询楼栋单元
 * @author 噤玥
 * @version 1.0.0
 */
@ApiModel(value = "楼栋单元查询模型")
@Data
public class RelatedUnitQuery extends PageQuery {
    @ApiModelProperty(value = "楼栋编号",example = "D")
    String floorNum;
    @ApiModelProperty(value = "单元编号",example = "1")
    String unitNum;
    @ApiModelProperty(value = "数据状态",example = "1")
    String statusCd;
}