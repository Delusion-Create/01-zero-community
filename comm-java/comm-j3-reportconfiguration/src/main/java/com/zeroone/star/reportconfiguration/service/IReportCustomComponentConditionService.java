package com.zeroone.star.reportconfiguration.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCDeleteDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCUpdateDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.condition.RCCCQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.condition.RCCCVO;


import java.util.List;
/**
 * 报表组件条件服务接口
 *
 * 该接口定义了与“报表自定义组件条件”相关的业务逻辑操作，包括分页查询、新增、修改、按ID查询和删除等核心功能。
 * 实现类为 `IReportCustomComponentConditionServiceImpl`，负责具体的数据库交互和数据转换。
 *
 * @author 丁香与醋栗
 * @version 1.0
 * @date 2025-05-19
 */
public interface IReportCustomComponentConditionService {

    /**
     * 分页查询条件列表
     * <p>
     * 根据传入的查询参数 RCCCQuery 获取对应的分页数据，并将结果封装为 PageDTO<RCCCVO> 返回。
     *
     * @param query 包含分页参数和排序字段的查询条件对象
     * @return 返回封装后的分页视图对象 PageDTO<RCCCVO>
     */
    PageDTO<RCCCVO> getConditionList(RCCCQuery query);

    /**
     * 更新条件信息
     *
     * 根据传入的 RCCCDTO 对象更新已有的条件记录。
     *
     * @param condition 包含更新数据的 DTO 对象
     * @return 操作是否成功（true 成功，false 失败）
     */
    String updateCondition(RCCCUpdateDTO condition);

    /**
     * 新增条件信息
     *
     * 将传入的 RCCCDTO 数据保存到数据库中。
     *
     * @param condition 包含新增数据的 DTO 对象
     * @return 操作是否成功（true 成功，false 失败）
     */
    String saveCondition(RCCCDTO condition);

    /**
     * 查询指定 ID 的条件详情
     *
     * 根据给定的条件ID获取对应的RCCCVO视图对象。
     *
     * @param id 条件唯一标识符
     * @return 返回对应的视图对象 RCCCVO
     */
    RCCCVO getId(String id);

    /**
     * 批量删除条件记录
     *
     * 根据传入的条件ID列表批量删除对应的记录。
     *
     * @param ids 需要删除的条件ID列表
     */
    void removeCondition(RCCCDeleteDTO ids);
}
