package com.zeroone.star.project.j8.patrolmgt.point.query;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@Data
@ApiModel("巡检点查询模型")
public class PointQuery extends PageQuery {
    @ApiModelProperty(value = "巡检点id",example = "132025051993040006")
    private String inspection_id;
    @ApiModelProperty(value = "巡检点名称",example = "教学楼")
    private String inspection_name;
    @ApiModelProperty(value = "巡检类型",example = "环境巡检")
    private String point_obj_type;

}
