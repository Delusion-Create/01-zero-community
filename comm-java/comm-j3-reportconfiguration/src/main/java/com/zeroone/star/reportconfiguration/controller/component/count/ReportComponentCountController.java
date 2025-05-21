package com.zeroone.star.reportconfiguration.controller.component.count;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.count.CountAddDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.count.CountDTO;
import com.zeroone.star.project.j3.reportconfiguration.component.count.ReportComponentCountApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：报表组件-底部统计
 * </p>
 *
 *
 * @author Arthur
 * @version 1.0.0
 */
@RestController
@RequestMapping("/reportComponentCount")
@Api(tags = "组件底层统计")
public class ReportComponentCountController implements ReportComponentCountApis {
    @ApiOperation(value = "查询报表组件底层统计列表")
    @GetMapping("/query")
    @Override
    public JsonVO<PageDTO<CountDTO>> queryCount() {
        return null;
    }
    
    @ApiOperation(value = "添加报表组件底层统计")
    @GetMapping("/add")
    @Override
    public JsonVO<String> addCount(@RequestBody CountAddDTO addDto) {
        return null;
    }
    
    @ApiOperation(value = "修改报表组件底层统计")
    @GetMapping("/modify")
    @Override
    public JsonVO<String> modifyCount(@RequestBody CountDTO dto) {
        return null;
    }
    
    @ApiOperation(value = "删除报表组件底层统计")
    @GetMapping("/remove")
    @Override
    public JsonVO<String> removeCount(String countID) {
        return null;
    }
}
