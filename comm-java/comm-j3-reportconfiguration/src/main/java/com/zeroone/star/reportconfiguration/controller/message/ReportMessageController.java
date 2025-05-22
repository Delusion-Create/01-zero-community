package com.zeroone.star.reportconfiguration.controller.message;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.MessageAddDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.MessageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.ComponentRelDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.MessageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.ReportComponentRelDTO;
import com.zeroone.star.project.j3.reportconfiguration.message.ReportMessageApis;
import com.zeroone.star.project.query.j3.reportconfiguration.message.MessageQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.query.PageQuery;
import com.zeroone.star.project.query.j3.reportconfiguration.message.ReportComponentRelQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentRelVo;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentVo;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;

import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;
import jdk.nashorn.internal.runtime.arrays.ArrayLikeIterator;
import org.springframework.web.bind.annotation.*;
import springfox.documentation.spring.web.json.Json;

import java.util.ArrayList;
import java.util.List;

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

    @GetMapping("/component-rel/pageList")
    @ApiOperation("获取关联组件列表")
    @Override
    public JsonVO<List<ReportComponentRelVo>> queryComponentRelPageList(@RequestBody ReportComponentRelQuery query) {
        ReportComponentRelVo result = new ReportComponentRelVo();
        result.setComponentId("123456");
        List<ReportComponentRelVo> list = new ArrayList();
        list.add(result);
        return JsonVO.success(list);
    }

    @PutMapping("/save-component-rel")
    @ApiOperation("关联组件")
    @Override
    public JsonVO<String> saveComponentRel(@RequestBody ComponentRelDTO componentRelDTO) {
        return JsonVO.success("保存成功");
    }

    @DeleteMapping("/delete-component-rel")
    @ApiOperation("删除关联组件")
    @Override
    public JsonVO<String> deleteComponentRel(@RequestBody ReportComponentRelDTO componentRelDTO) {
        return JsonVO.success("删除成功");
    }

    @ApiOperation(value = "修改报表信息")
    @PutMapping("/modify-report-message")
    @Override
    public JsonVO<String> modifyReportMessage(@RequestBody MessageDTO messageDTO) {
        return JsonVO.success("修改报表信息成功");
    }

    @ApiImplicitParam(name = "customId", value = "报表编号", required = true)
    @ApiOperation(value = "删除报表信息")
    @DeleteMapping("/delete-report-message")
    @Override
    public JsonVO<String> removeReportMessage(String customId) {
        return JsonVO.success("删除报表信息成功");
    }
}
