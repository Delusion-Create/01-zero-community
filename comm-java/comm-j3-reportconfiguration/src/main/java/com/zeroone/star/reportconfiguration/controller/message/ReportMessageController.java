package com.zeroone.star.reportconfiguration.controller.message;

import com.zeroone.star.project.dto.j3.reportconfiguration.message.ComponentRelDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.message.ReportComponentRelDTO;
import com.zeroone.star.project.j3.reportconfiguration.message.ReportMessageApis;
import com.zeroone.star.project.query.PageQuery;
import com.zeroone.star.project.query.j3.reportconfiguration.message.ReportComponentRelQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentRelVo;
import com.zeroone.star.project.vo.j3.reportconfiguration.message.ReportComponentVo;
import com.zeroone.star.reportconfiguration.service.ReportMessageService;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;
import javax.annotation.Resource;
import java.util.List;

@RestController
@RequestMapping("/reportmessage")
@Api(tags = "报表信息")
public class ReportMessageController implements ReportMessageApis {

    @Resource
    private ReportMessageService reportMessageService;

    @PostMapping("/component-rel/pageList")
    @ApiOperation(value = "报表组件关系分页查询")
    @Override
    public JsonVO<List<ReportComponentRelVo>> ComponentRelPageList(@RequestBody ReportComponentRelQuery query) {
        List<ReportComponentRelVo> reportComponentRelVos = reportMessageService.ComponentRelPageList(query);
        return JsonVO.success(reportComponentRelVos);
    }

    @PostMapping("/component/pageList")
    @ApiOperation(value = "报表组件分页查询")
    @Override
    public JsonVO<List<ReportComponentVo>> ComponentPageList(PageQuery pageQuery) {

        return JsonVO.success(reportMessageService.ComponentPageList(pageQuery));
    }

    @PutMapping("/save-component-rel")
    @ApiOperation(value = "保存报表组件关系")
    @Override
    public JsonVO<String> saveComponentRel(@RequestBody ComponentRelDTO componentRelDTO) {
        return JsonVO.success(reportMessageService.saveComponentRel(componentRelDTO));
    }

    @DeleteMapping("/delete-component-rel")
    @ApiOperation(value = "删除报表组件关系")
    @Override
    public JsonVO<String> deleteComponentRel(@RequestBody ReportComponentRelDTO componentRelDTO) {
        return JsonVO.success(reportMessageService.deleteComponentRel(componentRelDTO));
    }
}
