package com.zeroone.star.reportconfiguration.controller.group;

import com.zeroone.star.project.j3.reportconfiguration.group.ReportGroupApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/reportgroup")
@Api(tags = "报表组")
public class ReportGroupController implements ReportGroupApis {

}
