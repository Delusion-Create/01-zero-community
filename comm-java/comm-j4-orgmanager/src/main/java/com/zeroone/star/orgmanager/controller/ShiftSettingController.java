package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddShiftSettingDTO;
import com.zeroone.star.project.dto.j4.orgmanager.ClassManagerDTO;
import com.zeroone.star.project.dto.j4.orgmanager.ShiftSettingDTO;
import com.zeroone.star.project.j4.orgmanager.ShiftSettingApis;
import com.zeroone.star.project.query.j4.orgmanager.ShiftSettingQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.ClassManagerVO;
import com.zeroone.star.project.vo.j4.orgmanager.ShiftSettingVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import java.util.List;

/**
 * @Author: dashuai
 * @Description: 班次设置接口
 */
@RestController
@RequestMapping("/orgmanager/shiftSetting")
@Api(tags = "班次设置接口")
public class ShiftSettingController implements ShiftSettingApis {
    @ApiOperation(value = "班次名称列表")
    @GetMapping("/listShiftSettingName")
    @Override
    public JsonVO<List<ShiftSettingDTO>> listShiftSettingName() {
        return null;
    }

    @ApiOperation(value = "班次列表")
    @GetMapping("/listShiftSetting")
    @Override
    public JsonVO<PageDTO<ShiftSettingVO>> listShiftSetting(ShiftSettingQuery query) {
        return null;
    }

    @ApiOperation(value = "添加班次")
    @PostMapping("/addShiftSetting")
    @Override
    public JsonVO<String> addShiftSetting(@RequestBody AddShiftSettingDTO addShiftSettingDTO) {
        return null;
    }

    @Override
    public JsonVO<ClassManagerVO> queryByClassId(String classId) {
        return null;
    }

    @Override
    public JsonVO<String> modifyClass(ClassManagerDTO classManagerDTO) {
        return null;
    }

    @Override
    public JsonVO<String> removeByClassId(String classId) {
        return null;
    }

    @Override
    public JsonVO<String> modifyClassStatus(String classId) {
        return null;
    }
}
