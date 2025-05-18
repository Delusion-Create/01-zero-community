package com.zeroone.star.reportconfiguration.controller.message;

import com.zeroone.star.project.j3.reportconfiguration.message.ReportMessageApis;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/reportmessage")
@Api(tags = "报表信息")
public class ReportMessageController implements ReportMessageApis {

}
