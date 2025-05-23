package com.zeroone.star.project.query.j3.reportconfiguration.component.condition;

import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;
/**
 * RCCC查询条件数据对象
 *
 * 该类用于接收前端传递的查询参数，主要用于分页和排序控制。
 * 目前仅包含分页参数（pageNum, pageSize）和排序字段 seq，
 * 后续可根据实际业务需求扩展更多查询条件。
 *
 * @author 丁香与醋栗
 * @version 1.0
 * @date 2025/5/19
 */
@AllArgsConstructor
@NoArgsConstructor
@Data
public class RCCCQuery {
    /**
     * 当前页码，从1开始
     * 用于分页查询，标识请求的是第几页数据
     */
    @ApiModelProperty(value = "当前页码，默认为1", example = "1", required = true)
    private Integer pageNum=1;

    /**
     * 每页显示的数据条数，默认10
     * 控制每页返回多少条记录，用于分页控制
     */
    @ApiModelProperty(value = "每页显示的数据条数，默认为10", example = "10", required = true)
    private Integer pageSize=10;

    /**
     * 排序字段
     * 用于根据 seq 1为倒叙，2为正序进行排序
     */
    @ApiModelProperty(value = "排序字段，1为倒叙，2为正序", example = "1", required = true)
    private Integer seq;
}
