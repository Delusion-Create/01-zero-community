package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.orgmanager.service.ShiftSettingService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddShiftSettingDTO;
import com.zeroone.star.project.dto.j4.orgmanager.ClassManagerDTO;
import com.zeroone.star.project.dto.j4.orgmanager.ShiftSettingDTO;
import com.zeroone.star.project.j4.orgmanager.ShiftSettingApis;
import com.zeroone.star.project.query.j4.orgmanager.ShiftSettingQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.ResultStatus;
import com.zeroone.star.project.vo.j4.orgmanager.ClassManagerVO;
import com.zeroone.star.project.vo.j4.orgmanager.ShiftSettingVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import java.util.List;

/**
 * @Author: dashuai
 * @Description: 班次设置接口
 */
@RestController
@RequestMapping("/orgmanager/shiftSetting")
@Api(tags = "班次设置接口")
public class ShiftSettingController implements ShiftSettingApis {

    @Resource
    ShiftSettingService shiftSettingService;

    @ApiOperation(value = "获取班次名称列表")
    @GetMapping("/listShiftSettingName")
    @Override
    public JsonVO<List<ShiftSettingDTO>> listShiftSettingName() {
        return null;
    }

    @ApiOperation(value = "获取班次列表（条件+分页）")
    @GetMapping("/listShiftSetting")
    @Override
    public JsonVO<PageDTO<ShiftSettingVO>> listShiftSetting(ShiftSettingQuery query) {
        return null;
    }

    @ApiOperation(value = "添加班次信息")
    @PostMapping("/addShiftSetting")
    @Override
    public JsonVO<String> addShiftSetting(@RequestBody AddShiftSettingDTO addShiftSettingDTO) {
        return null;
    }

    @ApiOperation(value = "班次信息回显")
    @GetMapping("/{classId}")
    @Override
    public JsonVO<ClassManagerVO> queryByClassId(@PathVariable String classId) {
        ClassManagerVO classManagerVO = shiftSettingService.getByClassId(classId);
        return JsonVO.success(classManagerVO);
    }

    @ApiOperation(value = "修改班次信息")
    @PutMapping("/class")
    @Override
    public JsonVO<String> modifyClass(@RequestBody ClassManagerDTO classManagerDTO) {
        if(shiftSettingService.updateClasses(classManagerDTO)) return JsonVO.success("success");
        return JsonVO.fail("修改班次信息失败");
    }

    @ApiOperation(value = "删除班次")
    @DeleteMapping("/{classId}")
    @Override
    public JsonVO<String> removeByClassId(@PathVariable String classId) {
        if(shiftSettingService.removeByClassId(classId)) return JsonVO.success("success");;
        return JsonVO.fail("删除班次信息失败");
    }

    @ApiOperation("修改班次状态")
    @PutMapping("/{classId}")
    @Override
    public JsonVO<String> modifyClassStatus(@PathVariable String classId) {
        if(shiftSettingService.updateClassesStatus(classId)) return JsonVO.success("success");
        return JsonVO.fail("修改班次状态失败");
    }
}
