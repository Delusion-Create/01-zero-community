package com.zeroone.star.project.j8.patrolmgt.item.inspection;
import com.zeroone.star.project.j8.patrolmgt.item.dto.inspection.InspectionTitleValueDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import java.util.List;
@Api(tags = "巡检项目选项管理")
@RequestMapping("/inspectionTitle/inspection-item-title-value")
public interface InspectionTitleValueApis {
    @ApiOperation(value = "添加巡检项目选项")
    @PostMapping("/add")
    JsonVO<String> addInspectionTitleValue(@RequestBody InspectionTitleValueDTO dto);

    @ApiOperation(value = "删除巡检项目选项")
    @DeleteMapping("/delete/{valueId}")
    JsonVO<String> deleteInspectionTitleValue(@PathVariable("valueId") String valueId);

    @ApiOperation(value = "修改巡检项目选项")
    @PutMapping("/update")
    JsonVO<String> updateInspectionTitleValue(@RequestBody InspectionTitleValueDTO dto);

    @ApiOperation(value = "获取巡检项目选项列表")
    @GetMapping("/list/{titleId}")
    JsonVO<List<InspectionTitleValueDTO>> listInspectionTitleValues(@PathVariable("titleId") String titleId);

    @ApiOperation(value = "获取单个巡检项目选项详情")
    @GetMapping("/detail/{valueId}")
    JsonVO<InspectionTitleValueDTO> getInspectionTitleValueDetail(@PathVariable("valueId") String valueId);

}
