package com.zeroone.star.reportconfiguration.controller.message;

import com.zeroone.star.project.dto.j3.reportconfiguration.message.ComponentRelDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.MessageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.ReportComponentRelDTO;
import com.zeroone.star.project.j3.reportconfiguration.message.ReportMessageApis;
import com.zeroone.star.project.query.PageQuery;
import com.zeroone.star.project.query.j3.reportconfiguration.message.ReportComponentRelQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentRelVo;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentVo;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;
import springfox.documentation.spring.web.json.Json;

@RestController
@RequestMapping("/reportmessage")
@Api(tags = "报表信息")
public class ReportMessageController implements ReportMessageApis {

    @PostMapping("/component-rel/pageList")
    @Override
    public JsonVO<ReportComponentRelVo> ComponentRelPageList(@RequestBody ReportComponentRelQuery query) {
        ReportComponentRelVo result = new ReportComponentRelVo();
        result.setComponentId("123456");
        return JsonVO.success(result);
    }

    @PostMapping("/component/pageList")
    @Override
    public JsonVO<ReportComponentVo> ComponentPageList(PageQuery pageQuery) {
        ReportComponentVo result = new ReportComponentVo();
        return JsonVO.success(result);
    }

    @PutMapping("/save-component-rel")
    @Override
    public JsonVO<String> saveComponentRel(@RequestBody ComponentRelDTO componentRelDTO) {
        return JsonVO.success("保存成功");
    }

    @DeleteMapping("/delete-component-rel")
    @Override
    public JsonVO<String> deleteComponentRel(@RequestBody ReportComponentRelDTO componentRelDTO) {
        return JsonVO.success("删除成功");
    }

    @ApiOperation(value = "修改报表信息")
    @PutMapping("/modify-reportmessage")
    @Override
    public JsonVO<String> modifyReportMessage(@RequestBody MessageDTO messageDTO) {
        return JsonVO.success("修改报表信息成功");
    }

    @ApiOperation(value = "删除报表信息")
    @DeleteMapping("/delete-reportmessage")
    @Override
    public JsonVO<String> removeReportMessage(String customId) {
        return JsonVO.success("删除报表信息成功");
    }
}
