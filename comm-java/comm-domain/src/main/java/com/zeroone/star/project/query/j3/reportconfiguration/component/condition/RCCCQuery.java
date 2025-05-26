package com.zeroone.star.project.query.j3.reportconfiguration.component.condition;

import com.zeroone.star.project.query.PageQuery;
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
public class RCCCQuery extends PageQuery {

    /**
     * 排序字段
     * 用于根据 seq
     */
    @ApiModelProperty(value = "排序字段", example = "1", required = false)
    private Integer seq;
}
