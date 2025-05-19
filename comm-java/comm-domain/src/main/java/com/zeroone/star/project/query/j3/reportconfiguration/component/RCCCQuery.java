package com.zeroone.star.project.query.j3.reportconfiguration.component;

import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

/**
 * @ClassName ReportCustomComponentConditionDTO
 * @Description 接收前端
 * @Author 丁香与醋栗
 * @Date 2025/5/19 13:12
 * @Version 1.0
 * @describe:
 */
@AllArgsConstructor
@NoArgsConstructor
@Data
public class RCCCQuery {
    //TODO不知道搜索条件，只用了分页
    private Integer pageNum;

    private Integer pageSize;

    private Integer seq;
}
