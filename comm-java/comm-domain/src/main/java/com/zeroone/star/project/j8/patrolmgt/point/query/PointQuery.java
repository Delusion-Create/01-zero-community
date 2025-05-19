package com.zeroone.star.project.j8.patrolmgt.point.query;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.EqualsAndHashCode; // 引入 EqualsAndHashCode

/**
 * <p>
 * 描述：巡检点查询数据模型
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Susu
 * @version 1.0.0
 */
@EqualsAndHashCode(callSuper = true) // 继承父类的属性，生成 equals 和 hashCode 方法时考虑父类属性
@ApiModel("巡检点查询模型")
@Data
public class PointQuery extends PageQuery {

    @ApiModelProperty(value = "巡检点ID", example = "132025051426620008")
    private String inspectionId; // 对应 inspection_point 表的 inspection_id 字段

    @ApiModelProperty(value = "巡检点名称", example = "库房")
    private String inspectionName; // 对应 inspection_point 表的 inspection_name 字段

    @ApiModelProperty(value = "巡检点类型编码", example = "2002")
    private String pointObjType; // 对应 inspection_point 表的 point_obj_type 字段，查询时可能需要根据编码进行过滤

    // 注意：原型图中显示的“巡检点类型”是名称，但在查询时通常使用编码进行过滤。
    // 如果前端传递的是名称，后端需要根据名称去t_dict表查找对应的编码再进行查询。
    // 为了简化，这里先定义为编码。如果需要根据名称查询，可能需要在Service层进行处理。

    // 如果需要根据巡检位置 (point_obj_name) 进行模糊查询，可以添加以下字段：
    // @ApiModelProperty(value = "巡检位置", example = "111")
    // private String pointObjName;

    // 如果需要根据巡检项目名称进行查询，需要关联 inspection_item 表，查询条件可能需要调整。
    // 这里暂时不添加巡检项目名称作为查询条件，因为原型图中没有明确的输入框。

    // 其他可能的查询字段可以根据实际需求和原型图进行添加
    // 例如，如果需要按创建时间范围查询，可以添加 createTimeStart 和 createTimeEnd 字段
    // @ApiModelProperty(value = "创建时间开始")
    // private Date createTimeStart;
    // @ApiModelProperty(value = "创建时间结束")
    // private Date createTimeEnd;
}
