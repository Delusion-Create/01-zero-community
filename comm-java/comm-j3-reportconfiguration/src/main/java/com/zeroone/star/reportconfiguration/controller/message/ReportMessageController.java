package com.zeroone.star.reportconfiguration.controller.message;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.MessageAddDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.MessageDTO;
import com.zeroone.star.project.j3.reportconfiguration.message.ReportMessageApis;
import com.zeroone.star.project.query.j3.reportconfiguration.message.MessageQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/reportmessage")
@Api(tags = "报表信息")
public class ReportMessageController implements ReportMessageApis {


    @GetMapping("/query-all")
    @ApiOperation(value = "分页查询报表信息")
    @Override
    public JsonVO<PageDTO<MessageDTO>> listReportMessage(@Validated MessageQuery query) {
        PageDTO<MessageDTO> objectPageDTO = new PageDTO<MessageDTO>();
        return JsonVO.success(objectPageDTO);
    }

    @PostMapping("/add-reportmessage")
    @ApiOperation(value = "新增报表信息")
    @Override
    public JsonVO<String> addReportMessage(@RequestBody MessageAddDTO addDto) {

        // 成功返回
        return JsonVO.success("新增报表信息成功");
    }

}
