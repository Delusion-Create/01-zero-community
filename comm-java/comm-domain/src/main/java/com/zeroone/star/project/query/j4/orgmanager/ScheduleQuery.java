package com.zeroone.star.project.query.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.*;

/**
 * <p>
 * 描述：排班查询条件数据传输对象
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@Data
@AllArgsConstructor
@NoArgsConstructor
@ApiModel("排班查询条件数据传输对象")
public class ScheduleQuery {
    @ApiModelProperty(value = "班次名称（模糊查询）", example = "早班", notes = "支持模糊匹配，留空则不筛选")
    private String name; // 班次名称（模糊查询）

    @ApiModelProperty(value = "状态", example = "启用", notes = "可选值根据业务定义，留空则不筛选")
    private String state; // 状态
}
