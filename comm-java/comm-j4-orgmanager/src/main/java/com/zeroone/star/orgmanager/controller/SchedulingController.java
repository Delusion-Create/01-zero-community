package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.j4.orgmanager.AssociatedPersonnelDTO;
import com.zeroone.star.project.dto.j4.orgmanager.scheduling.AddScheduleDTO;
import com.zeroone.star.project.dto.j4.orgmanager.scheduling.SettingNameDTO;
import com.zeroone.star.project.j4.orgmanager.SchedulingApis;
import com.zeroone.star.project.query.j4.orgmanager.scheduling.ScheduleQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.PersonVO;
import com.zeroone.star.project.vo.j4.orgmanager.scheduling.ScheduleVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import java.util.List;

/**
 * @Author: dashuai
 * @Description: 排班设置接口
 */
@RestController
@RequestMapping("/orgmanager/scheduling")
@Api(tags = "排班设置接口")
public class SchedulingController implements SchedulingApis {
    @Override
    public JsonVO<List<SettingNameDTO>> listName() {
        return null;
    }

    @Override
    public JsonVO<List<ScheduleVO>> listSchedule(ScheduleQuery query) {
        return null;
    }

    @Override
    public JsonVO<String> saveSchedule(AddScheduleDTO addScheduleDTO) {
        return null;
    }

    @Override
    public JsonVO<String> updateSchedule(AddScheduleDTO addScheduleDTO) {
        return null;
    }

    @Override
    public JsonVO scheduleDelete(int schedule_id) {
        return null;
    }

    @Override
    public JsonVO scheduleStatus(int schedule_id, int status) {
        return null;
    }

    @Override
    public JsonVO scheduleChange(int schedule_id) {
        return null;
    }

    @Override
    public JsonVO schedulePeopele(int schedule_id) {
        return null;
    }

    @ApiOperation("添加关联人员")
    @GetMapping("/addAssociatedPersonnel")
    @Override
    public JsonVO<PersonVO> addAssociatedPersonnel(AssociatedPersonnelDTO dto) {
        return null;
    }

    @ApiOperation("删除关联人员")
    @GetMapping("/deleteAssociatedPersonnel")
    @Override
    public JsonVO<PersonVO> deleteAssociatedPersonnel(String userID) {
        return null;
    }

}
