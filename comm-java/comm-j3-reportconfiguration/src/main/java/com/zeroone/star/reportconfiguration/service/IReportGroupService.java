package com.zeroone.star.reportconfiguration.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.group.ReportGroupQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.group.ReportGroupVO;

import java.util.List;

/**
报表组服务组件

 */
public interface IReportGroupService {

    PageDTO<ReportGroupVO> getGroupList(ReportGroupQuery query);

    List<ReportGroupVO> getGroupNameList();

}
