package com.zeroone.star.project.dto.j3.reportconfiguration.component.condition;

import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.util.List;

/**
 * RCCC批量删除数据传输对象
 *
 * 该类用于接收前端传递的批量删除请求参数，包含需要删除的记录ID列表。
 * 使用 Lombok 提供的 @Data、@NoArgsConstructor 和 @AllArgsConstructor 注解自动生
 * 成 getter、setter、toString 等方法以及全参和无参构造方法。
 *
 * @author 丁香与醋栗
 * @version 1.0
 * @date 2025/5/19
 */
@AllArgsConstructor
@NoArgsConstructor
@Data
public class RCCCDeleteDTO {

    /**
     * 需要删除的记录 ID 列表
     */
    @ApiModelProperty(value = "需要删除的记录 ID 列表", example =  "[\"1\",\"2\",\"3\",\"4\"]", required = true)
    private List<String> ids;
}
