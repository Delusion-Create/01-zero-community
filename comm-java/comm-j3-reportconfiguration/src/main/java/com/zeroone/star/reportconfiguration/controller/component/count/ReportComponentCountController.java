package com.zeroone.star.reportconfiguration.controller.component.count;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.count.CountAddDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.count.CountDTO;
import com.zeroone.star.project.j3.reportconfiguration.component.count.ReportComponentCountApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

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
@RequestMapping("/reportcomponentcount")
@Api(tags = "组件底层统计")
public class ReportComponentCountController implements ReportComponentCountApis {
    @ApiOperation(value = "查询报表组件底层统计列表")
    @GetMapping("/query-count")
    @Override
    public JsonVO<PageDTO<CountDTO>> queryCount(PageDTO pageDTO) {
        return null;
    }
    
    @ApiOperation(value = "添加报表组件底层统计")
    @PostMapping("/add-count")
    @Override
    public JsonVO<String> addCount(@RequestBody CountAddDTO addDto) {
        return null;
    }
    
    @ApiOperation(value = "修改报表组件底层统计")
    @PutMapping("/modify-count")
    @Override
    public JsonVO<String> modifyCount(@RequestBody CountDTO dto) {
        return null;
    }
    
    @ApiOperation(value = "删除报表组件底层统计")
    @DeleteMapping("/remove-count")
    @Override
    public JsonVO<String> removeCount(String countID) {
        return null;
    }
}
