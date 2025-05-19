package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.j4.orgmanager.ClassManagerDTO;
import com.zeroone.star.project.j4.orgmanager.ShiftSettingApis;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.ClassManagerVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * @Author: dashuai
 * @Description: 班次设置接口
 */
@RestController
@RequestMapping("/orgmanager/shiftSetting")
@Api(tags = "班次设置接口")
public class ShiftSettingController implements ShiftSettingApis {
    @ApiOperation(value = "班次信息回显")
    @GetMapping("/{classId}")
    @Override
    public JsonVO<ClassManagerVO> queryByClassId(@PathVariable String classId) {
        return null;
    }

    @ApiOperation(value = "修改班次信息")
    @PutMapping("/class")
    @Override
    public JsonVO<String> modifyClass(@RequestBody ClassManagerDTO classManagerDTO) {
        return null;
    }

    @ApiOperation(value = "删除班次")
    @DeleteMapping("/{classId}")
    @Override
    public JsonVO<String> removeByClassId(@PathVariable String classId) {
        return null;
    }

    @ApiOperation("修改班次状态")
    @PutMapping("/{classId}")
    @Override
    public JsonVO<String> modifyClassStatus(@PathVariable String classId) {
        return null;
    }
}
