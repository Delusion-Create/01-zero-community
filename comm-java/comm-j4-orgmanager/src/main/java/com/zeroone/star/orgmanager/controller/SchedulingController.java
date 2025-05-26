package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.orgmanager.service.SchedulingService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AssociatedPersonnelDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddScheduleDTO;
import com.zeroone.star.project.dto.j4.orgmanager.SaveScheduleDTO;
import com.zeroone.star.project.dto.j4.orgmanager.SettingNameDTO;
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

    @Autowired
    private SchedulingService schedulingService;

    /**
     * 获取排班设置名称列表
     * @return
     */
    @ApiOperation("获取排班设置名称列表")
    @GetMapping("/queryName")
    @Override
    public JsonVO<List<SettingNameDTO>> queryName() {
        List<SettingNameDTO> list=schedulingService.listName();
        return JsonVO.success(list);
    }

    /**
     * 获取排版设置列表（条件+分页）
     * @param query
     * @return
     */
    @ApiOperation("获取排版设置列表（条件+分页）")
    @GetMapping("/listSchedule")
    @Override
    public JsonVO<PageDTO<ScheduleVO>> querySchedule(@ModelAttribute ScheduleQuery query) {
       PageDTO<ScheduleVO> list=schedulingService.listSchedule(query);
        return JsonVO.success(list);
    }

    /**
     * 添加排班设置
     * @param addScheduleDTO
     * @return
     */
    @ApiOperation("添加排班设置")
    @PostMapping("saveSchedule")
    @Override
    public JsonVO<String> addSchedule(@RequestBody AddScheduleDTO addScheduleDTO) {
        schedulingService.addSchedule(addScheduleDTO);
        return JsonVO.success("success");
    }

    @ApiOperation("修改排班设置")
    @PutMapping("updateSchedule")
    @Override
    public JsonVO<String> modifySchedule(@RequestBody SaveScheduleDTO saveScheduleDTO) {
        if(schedulingService.updateSchedule(saveScheduleDTO))
        {
            return JsonVO.success("success");
        }
        return JsonVO.fail("fail");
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
