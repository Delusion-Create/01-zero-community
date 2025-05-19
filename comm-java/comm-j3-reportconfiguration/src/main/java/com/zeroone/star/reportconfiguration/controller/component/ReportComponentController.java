package com.zeroone.star.reportconfiguration.controller.component;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.AddComponentDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.ComponentDTO;
import com.zeroone.star.project.j3.reportconfiguration.component.ReportComponentApis;
import com.zeroone.star.project.query.j3.reportconfiguration.component.ComponentQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/reportcomponent")
@Api(tags = "报表组件")
public class ReportComponentController implements ReportComponentApis {



    @ApiOperation(value = "查询组件菜单列表")
    @GetMapping("/component")
    @Override
    public JsonVO<PageDTO<ComponentDTO>> queryComponent(ComponentQuery query) {
        return null;
    }

    @ApiOperation(value = "添加组件菜单")
    @PostMapping("/component")
    @Override
    public JsonVO<String> addComponent(@RequestBody AddComponentDTO addComponentDTO) {
        return null;
    }

    @ApiOperation(value = "修改组件菜单")
    @PutMapping("/component")
    @Override
    public JsonVO<String> modifyComponent(@RequestBody ComponentDTO componentDTO) {
        return null;
    }
    @ApiOperation(value = "删除组件菜单")
    @DeleteMapping("/component")
    @Override
    public JsonVO<String> removeComponent( String componentId) {
        return null;
    }
}
