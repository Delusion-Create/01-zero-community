package com.zeroone.star.reportconfiguration.controller.component;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.RCCAddDTO;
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
        PageDTO<RCCVO> result=rccService.queryRCC(query);
        if(result!=null){
            return JsonVO.success(result);
        }

        return JsonVO.fail(null);
    }

    @ApiOperation(value = "添加报表组件")
    @PostMapping("/add")
    @Override
    public JsonVO<String> addComponent(@RequestBody RCCAddDTO componentAddDTO) {
        String result=rccService.saveRCC(componentAddDTO);
        if(result!=null&&!"".equals(result)){
            return JsonVO.success(result);
        }
        return JsonVO.fail(result);
    }

    @ApiOperation(value = "修改报表组件")
    @PutMapping("/modify")
    @Override
    public JsonVO<String> modifyComponent(@RequestBody RCCDTO componentDTO) {
        String result=rccService.updateRCC(componentDTO);
        if(result!=null&&!"".equals(result)){
            return JsonVO.success(result);
        }
        return JsonVO.fail(result);
    }

    @ApiOperation(value = "删除报表组件")
    @DeleteMapping("/delete")
    @Override
    public JsonVO<String> removeComponent( String componentId) {
        String result=rccService.deleteRCC(componentId);
        if(result!=null&&!"".equals(result)){
            return JsonVO.success(result);
        }
        return JsonVO.fail(result);
    }
}
