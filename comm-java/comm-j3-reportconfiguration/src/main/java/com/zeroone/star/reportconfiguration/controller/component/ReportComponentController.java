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

    @ApiOperation(value = "获取报表组件列表")
    @GetMapping("/query")
    @Override
    public JsonVO<PageDTO<ComponentDTO>> queryComponent(ComponentQuery query) {
        return null;
    }

    @ApiOperation(value = "添加报表组件")
    @PostMapping("/add")
    @Override
    public JsonVO<String> addComponent(@RequestBody AddComponentDTO addComponentDTO) {
        return null;
    }

    @ApiOperation(value = "修改报表组件")
    @PutMapping("/modify")
    @Override
    public JsonVO<String> modifyComponent(@RequestBody ComponentDTO componentDTO) {
        return null;
    }
    @ApiOperation(value = "删除报表组件")
    @DeleteMapping("/delete")
    @Override
    public JsonVO<String> removeComponent( String componentId) {
        return null;
    }
}
