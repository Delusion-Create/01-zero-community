package com.zeroone.star.reportconfiguration.controller.group;

import com.baomidou.mybatisplus.extension.plugins.pagination.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.group.ReportConfigurationDTO;
import com.zeroone.star.project.j3.reportconfiguration.group.ReportGroupApis;
import com.zeroone.star.project.query.j3.reportconfiguration.group.ReportConfigurationNameQuery;
import com.zeroone.star.project.query.j3.reportconfiguration.group.ReportConfigurationQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;


@RestController
@RequestMapping("/reportgroup")
@Api(tags = "报表组")
public class ReportGroupController implements ReportGroupApis {
    @ApiOperation("分页查询报表组")
    @GetMapping("query-reportcomponent")
    @Override
    public JsonVO<PageDTO<ReportConfigurationDTO>> queryReportConfiguration(ReportConfigurationQuery query) {
        return null;
    }

    @ApiOperation("报表组名分页查询")
    @GetMapping("query-reportcomponentname")
    @Override
    public JsonVO<PageDTO<ReportConfigurationDTO>> queryReportConfigurationName(ReportConfigurationNameQuery query) {
        return null;
    }
}
