package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.j4.orgmanager.ClassManagerDTO;
import com.zeroone.star.project.j4.orgmanager.ShiftSettingApis;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.ClassManagerVO;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * @Author: dashuai
 * @Description: 班次设置接口
 */
@RestController
@RequestMapping("/orgmanager/shiftSetting")
@Api(tags = "班次设置接口")
public class ShiftSettingController implements ShiftSettingApis {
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
