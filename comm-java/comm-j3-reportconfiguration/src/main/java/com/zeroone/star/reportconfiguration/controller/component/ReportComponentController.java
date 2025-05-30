package com.zeroone.star.reportconfiguration.controller.component;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.RCCDTO;
import com.zeroone.star.project.j3.reportconfiguration.component.ReportComponentApis;
import com.zeroone.star.project.query.j3.reportconfiguration.component.RCCQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.RCCVO;
import com.zeroone.star.reportconfiguration.service.IReportCustomComponentService;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;



/**
 * <p>
 * 描述：报表组件
 * </p>
 *
 *
 * @author huicheng
 * @version 1.0.0
 */
@RestController
@RequestMapping("/reportcomponent")
@Api(tags = "报表组件")
public class ReportComponentController implements ReportComponentApis {

    @Autowired
    private IReportCustomComponentService rccService;

    @ApiOperation(value = "获取报表组件列表")
    @GetMapping("/query")
    @Override
    public JsonVO<PageDTO<RCCVO>> queryComponent( RCCQuery query) {
        return JsonVO.success(rccService.queryRCC(query));
    }

    @ApiOperation(value = "添加报表组件")
    @PostMapping("/add")
    @Override
    public JsonVO<String> addComponent(@RequestBody RCCDTO componentDTO) {
        return JsonVO.success(rccService.saveRCC(componentDTO));
    }

    @ApiOperation(value = "修改报表组件")
    @PutMapping("/modify")
    @Override
    public JsonVO<String> modifyComponent(@RequestBody RCCDTO componentDTO) {
        return JsonVO.success(rccService.updateRCC(componentDTO));
    }

    @ApiOperation(value = "删除报表组件")
    @DeleteMapping("/delete")
    @Override
    public JsonVO<String> removeComponent( String componentId) {
        return JsonVO.success(rccService.deleteRCC(componentId));
    }
}
