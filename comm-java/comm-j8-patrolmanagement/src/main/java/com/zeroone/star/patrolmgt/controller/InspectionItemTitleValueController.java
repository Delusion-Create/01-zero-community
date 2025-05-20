package com.zeroone.star.patrolmgt.controller;


import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.zeroone.star.patrolmgt.entity.InspectionItemTitleValue;
import com.zeroone.star.patrolmgt.service.IInspectionItemTitleValueService;
import com.zeroone.star.patrolmgt.service.impl.MsInspectionItemTitleValueMapper;
import com.zeroone.star.project.j8.patrolmgt.item.dto.inspection.InspectionTitleValueDTO;
import com.zeroone.star.project.j8.patrolmgt.item.inspection.InspectionTitleValueApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import java.util.List;
import java.util.stream.Collectors;

/**
 * <p>
 *  前端控制器
 * </p>
 *
 * @author 唐森权
 * @since 2025-05-16
 */
@RestController
@RequestMapping("/inspectionTitle/inspection-item-title-value")
public class InspectionItemTitleValueController implements InspectionTitleValueApis {
    @Resource
    private IInspectionItemTitleValueService inspectionItemTitleValueService;

    @Resource
    private MsInspectionItemTitleValueMapper msInspectionItemTitleValueMapper;


    @Override
    @PostMapping("/add")
    @ApiOperation(value = "添加巡检题目选项")
    public JsonVO<String> addInspectionTitleValue(@RequestBody InspectionTitleValueDTO dto) {
        InspectionItemTitleValue value = msInspectionItemTitleValueMapper.addDoTODo(dto);
        inspectionItemTitleValueService.save(value);
        return JsonVO.success(value.getValueId());
    }

    @Override
    @DeleteMapping("/delete/{valueId}")
    @ApiOperation(value = "删除巡检题目选项")
    public JsonVO<String> deleteInspectionTitleValue(@PathVariable("valueId") String valueId) {
        if (inspectionItemTitleValueService.removeById(valueId)) {
            return JsonVO.success(valueId);
        }
        return JsonVO.fail("删除失败");
    }

    @Override
    @PutMapping("/update")
    @ApiOperation(value = "修改巡检题目选项")
    public JsonVO<String> updateInspectionTitleValue(@RequestBody InspectionTitleValueDTO dto) {
        InspectionItemTitleValue value = msInspectionItemTitleValueMapper.dtoToDo(dto);
        if (inspectionItemTitleValueService.updateById(value)) {
            return JsonVO.success(value.getValueId());
        }
        return JsonVO.fail("更新失败");
    }

    @Override
    @GetMapping("/list/{titleId}")
    @ApiOperation(value = "获取巡检题目选项列表")
    public JsonVO<List<InspectionTitleValueDTO>> listInspectionTitleValues(@PathVariable("titleId") String titleId) {
        LambdaQueryWrapper<InspectionItemTitleValue> queryWrapper = new LambdaQueryWrapper<>();
        queryWrapper.eq(InspectionItemTitleValue::getTitleId,titleId);
        List<InspectionItemTitleValue> values = inspectionItemTitleValueService.list(queryWrapper);

        List<InspectionTitleValueDTO> dtos = values.stream()
                .map(value -> {
                    InspectionTitleValueDTO dto = msInspectionItemTitleValueMapper.inspectionTitleValueToDTO(value);
                    return dto;
                })
                .collect(Collectors.toList());
        return JsonVO.success(dtos);


//        List<InspectionItemTitleValue> values = inspectionItemTitleValueService.list(
//                new LambdaQueryWrapper<InspectionItemTitleValue>()
//                        .eq(InspectionItemTitleValue::getTitleId, titleId)
//        );
//        List<InspectionTitleValueDTO> dtos = values.stream()
//                .map(msInspectionItemTitleValueMapper::inspectionTitleValueToDTO)
//                .collect(Collectors.toList());
//        return JsonVO.success(dtos);
    }

    @Override
    @GetMapping("/detail/{valueId}")
    @ApiOperation(value = "获取单个巡检题目选项详情")
    public JsonVO<InspectionTitleValueDTO> getInspectionTitleValueDetail(@PathVariable("valueId") String valueId) {
        InspectionItemTitleValue value = inspectionItemTitleValueService.getById(valueId);
        if (value == null) {
            return null;
        }
        return JsonVO.success(msInspectionItemTitleValueMapper.inspectionTitleValueToDTO(value));
    }
}

