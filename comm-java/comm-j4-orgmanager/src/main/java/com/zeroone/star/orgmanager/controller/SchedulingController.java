package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.j4.orgmanager.AssociatedPersonnelDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddScheduleDTO;
import com.zeroone.star.project.dto.j4.orgmanager.SettingNameDTO;
import com.zeroone.star.project.j4.orgmanager.SchedulingApis;
import com.zeroone.star.project.query.j4.orgmanager.ScheduleQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.PersonVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import java.util.List;

/**
 * @Author: dashuai
 * @Description: 排班设置接口
 */
@RestController
@RequestMapping("/orgmanager/scheduling")
@Api(tags = "排班设置接口")
public class SchedulingController implements SchedulingApis {

    @ApiOperation("获取排班设置名称列表")
    @GetMapping("/listName")
    @Override
    public JsonVO<List<SettingNameDTO>> listName() {
        return null;
    }

    @ApiOperation("获取排版设置列表（条件+分页）")
    @GetMapping("/listSchedule")
    @Override
    public JsonVO<List<ScheduleVO>> listSchedule(@RequestBody ScheduleQuery query) {
        return null;
    }

    @ApiOperation("添加排班设置")
    @PostMapping("saveSchedule")
    @Override
    public JsonVO<String> saveSchedule(@RequestBody AddScheduleDTO addScheduleDTO) {
        return null;
    }

    @ApiOperation("修改排班设置")
    @PostMapping("updateSchedule")
    @Override
    public JsonVO<String> updateSchedule(@RequestBody AddScheduleDTO addScheduleDTO) {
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

    @Override
    public JsonVO<PersonVO> addAssociatedPersonnel(AssociatedPersonnelDTO dto) {
        return null;
    }

    @Override
    public JsonVO<PersonVO> deleteAssociatedPersonnel(AssociatedPersonnelDTO dto) {
        return null;
    }
}
