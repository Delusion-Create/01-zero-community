package com.zeroone.star.project.j3.reportconfiguration.group;

import com.baomidou.mybatisplus.extension.plugins.pagination.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.group.ReportConfigurationDTO;
import com.zeroone.star.project.query.j3.reportconfiguration.group.ReportConfigurationNameQuery;
import com.zeroone.star.project.query.j3.reportconfiguration.group.ReportConfigurationQuery;
import com.zeroone.star.project.vo.JsonVO;

public interface ReportGroupApis {
    /**
     * 分页查询报表组
     */
    JsonVO<PageDTO<ReportConfigurationDTO>> queryReportConfiguration(ReportConfigurationQuery query);

    /**
     * 报表名分页查询
     */
    JsonVO<PageDTO<ReportConfigurationDTO>> queryReportConfigurationName(ReportConfigurationNameQuery query);
}
