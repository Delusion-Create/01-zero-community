package com.zeroone.star.reportconfiguration.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.RCCCDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.RCCCQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.RCCCVO;

import java.util.List;

/**
 * <p>
 *  报表组件设置条件服务类
 * </p>
 *
 * @author 丁香与醋栗
 * @since 2025-05-19
 */
public interface IReportCustomComponentConditionService {

    PageDTO<RCCCVO> getConditionList(RCCCQuery query);

    boolean updateCondition(RCCCDTO condition);

    boolean saveCondition(RCCCDTO condition);

    RCCCVO queryId(String id);

    void deleteCondition(List<String> ids);
}
