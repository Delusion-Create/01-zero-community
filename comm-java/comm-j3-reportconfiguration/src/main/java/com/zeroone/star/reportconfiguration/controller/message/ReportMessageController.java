package com.zeroone.star.reportconfiguration.controller.message;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j3.reportconfiguration.message.ReportMessageApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/reportmessage")
@Api(tags = "报表信息")
public class ReportMessageController implements ReportMessageApis {

    @GetMapping("/query-all")
    @ApiOperation(value = "分页查询报表信息")
    public String listReportMessage() {
        return null;
    }

    public JsonVO<PageDTO> queryAll(String name, String code, Integer pageNum, Integer pageSize) {
        return null;
    }
    public String addReportMessage() {

        return null;
    }

}
