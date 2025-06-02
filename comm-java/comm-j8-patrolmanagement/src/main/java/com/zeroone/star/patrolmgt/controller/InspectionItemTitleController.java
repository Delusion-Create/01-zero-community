package com.zeroone.star.patrolmgt.controller;


import com.zeroone.star.patrolmgt.entity.TangSenQuan_InspectionItemTitle;
import com.zeroone.star.patrolmgt.service.IInspectionItemTitleService;
import com.zeroone.star.patrolmgt.service.impl.MsInspectionItemTitleMapper;
import com.zeroone.star.project.j8.patrolmgt.item.dto.inspection.InspectionTitleAddDTO;
import com.zeroone.star.project.j8.patrolmgt.item.dto.inspection.InspectionTitleDTO;
import com.zeroone.star.project.j8.patrolmgt.item.inspection.InspectionTitleApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import java.util.List;
import java.util.stream.Collectors;

import com.zeroone.star.patrolmgt.service.IInspectionItemTitleService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.item.ItemTitleApis;
import com.zeroone.star.project.j8.patrolmgt.item.query.ItemTitleQuery;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemTitleVO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;

/**
 * <p>
 *  前端控制器
 * </p>
 *
 * @author 唐森权
 * @since 2025-05-16
 */
@RestController
@RequestMapping("patrolmgt/item")
@Api(tags = "巡检项目")
public class InspectionItemTitleController implements InspectionTitleApis {

    @Resource
    IInspectionItemTitleService service;

    @Override
    @GetMapping("/query-inspection-item-list")
    @ApiOperation(value = "获取巡检题目列表（条件＋分页")
    public JsonVO<PageDTO<ItemTitleVO>> queryItemTitleList(ItemTitleQuery query) {
        return JsonVO.success(service.queryItemTitleList(query));
    }

    @Resource
    IInspectionItemTitleService service;

    @Resource
    MsInspectionItemTitleMapper ms;

    @PostMapping("/add-inspection-item")
    @Override
    @ApiOperation(value = "增加巡检题目")
    public JsonVO<String> addInspectionTitle(@Validated @RequestBody InspectionTitleAddDTO addDTO) {
        TangSenQuan_InspectionItemTitle inspectionItemTitle = ms.addDoToDo(addDTO);
        if (service.save(inspectionItemTitle)){
            return JsonVO.success(inspectionItemTitle.getTitleId());
        }
        return JsonVO.fail(null);
    }

    @Override
    @PutMapping("/modify-inspection-item")
    @ApiOperation(value = "修改巡检题目")
    public JsonVO<String> modifyInspectionTitle(@Validated @RequestBody InspectionTitleDTO dto) {

        System.out.println(dto.getCommunityId());
        System.out.println(dto.getItemId());
        if (service.updateById(ms.dtoToDo(dto))){
            return JsonVO.success(dto.getTitleId());
        }
        return JsonVO.fail(null);
    }

    @Override
    @DeleteMapping("/remove-inspection-item/{titleId}")
    @ApiOperation(value = "删除巡检题目")
    @ApiImplicitParam(name = "titleId",value = "题目id",required = true,example = "123456")
    public JsonVO<String> removeInspectionTitle(@PathVariable("titleId") String titleId) {
        if (service.removeById(titleId)){
            return JsonVO.success(titleId);
        }
        return JsonVO.fail(null);
    }
}

