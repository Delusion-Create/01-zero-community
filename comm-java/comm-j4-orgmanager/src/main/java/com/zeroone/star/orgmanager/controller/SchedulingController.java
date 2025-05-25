package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AssociatedPersonnelDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddScheduleDTO;
import com.zeroone.star.project.dto.j4.orgmanager.scheduling.SettingNameDTO;
import com.zeroone.star.project.j4.orgmanager.SchedulingApis;
import com.zeroone.star.project.query.j4.orgmanager.ScheduleQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.PersonVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassChangeVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassStaffVO;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;
import com.zeroone.star.orgmanager.service.SchedulingService;

import java.util.List;

/**
 * @Author: dashuai
 * @Description: 排班设置接口
 */
@RestController
@RequestMapping("/orgmanager/scheduling")
@Api(tags = "排班设置接口")
public class SchedulingController implements SchedulingApis {

    @Autowired
    private SchedulingService schedulingService;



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
    @ApiOperation(value = "删除排班设置")
    @DeleteMapping("/delete/{scheduleId}")
    public JsonVO scheduleDelete(@PathVariable long scheduleId) {

        JsonVO jsonVO=schedulingService.scheduleDelete(scheduleId);
        return jsonVO;
    }

    @Override
    @ApiOperation(value = "启用/停用排班设置")
    @PutMapping("/status")
    public JsonVO scheduleStatus(@RequestParam long scheduleId,
                                 @RequestParam int status)
    {
        JsonVO jsonVO=schedulingService.scheduleStatus(scheduleId,status);
        return null;
    }

    @Override
    @ApiOperation(value = "获取排班设置详情")
    @GetMapping("/schedule/{id}")
    public JsonVO<ScheduleClassChangeVO> scheduleChange(@PathVariable("id") long scheduleId){

        JsonVO<ScheduleClassChangeVO> jsonVO=schedulingService.scheduleChange(scheduleId);

        return jsonVO;
    }

    @Override
    @ApiOperation(value = "获取关联人员列表（条件+分页）")
    @GetMapping("/staff")
    public JsonVO<PageDTO<ScheduleClassStaffVO>> schedulePeople(@RequestParam long pageIndex,
                                                                @RequestParam long pageSize,
                                                                @RequestParam long scheduleId)
    {
        PageDTO<ScheduleClassStaffVO> pageDTO=schedulingService.schedulePeople(pageIndex,pageSize,scheduleId);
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
