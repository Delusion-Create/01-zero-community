package com.zeroone.star.reportconfiguration.controller.component;

import com.zeroone.star.project.j3.reportconfiguration.component.ReportComponentApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/reportcomponent")
@Api(tags = "报表组件")
public class ReportComponentController implements ReportComponentApis {

}
