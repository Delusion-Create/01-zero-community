package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.orgmanager.service.AssociatedPersonnelService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddAssociatedPersonnelDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddScheduleDTO;
import com.zeroone.star.project.dto.j4.orgmanager.SettingNameDTO;
import com.zeroone.star.project.j4.orgmanager.SchedulingApis;
import com.zeroone.star.project.query.j4.orgmanager.ScheduleQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassChangeVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassSatffVO;
import io.swagger.annotations.ApiModelProperty;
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
    @ApiModelProperty(value = "删除排班设置")
    @GetMapping("/delete")
    public JsonVO scheduleDelete(int schedule_id) {
        return null;
    }

    @Override
    @ApiModelProperty(value = "启用/停用排班设置")
    @GetMapping("/status")
    public JsonVO scheduleStatus(int schedule_id, int status) {
        return null;
    }

    @Override
    @ApiModelProperty(value = "获取排班设置详情")
    @GetMapping("/change")
    public JsonVO<ScheduleClassChangeVO> scheduleChange(int schedule_id) {
        return null;
    }

    @Override
    @ApiModelProperty(value = "获取关联人员列表（条件+分页）")
    @GetMapping("/staff")
    public JsonVO<PageDTO<ScheduleClassSatffVO>> schedulePeopele(int schedule_id) {
        return null;
    }


    private AssociatedPersonnelService associatedPersonnelService;
    @ApiOperation("添加排班关联人员")
    @PostMapping("/save-Associated-Personnel")
    @Override
    public JsonVO<String> addAssociatedPersonnel(@RequestBody AddAssociatedPersonnelDTO addAssociatedPersonnelDTO) {
        associatedPersonnelService.addAssociatedPersonnel(addAssociatedPersonnelDTO);
        return JsonVO.success("success");
    }

    @ApiOperation("删除排班关联人员")
    @DeleteMapping("/delete-Associated-Personnel")
    @Override
    public JsonVO deleteAssociatedPersonnel(String userID) {
        if(associatedPersonnelService.deleteAssociatedPersonnel(userID)){
            return JsonVO.success("success");
        }
        return JsonVO.success("false");
    }

}
