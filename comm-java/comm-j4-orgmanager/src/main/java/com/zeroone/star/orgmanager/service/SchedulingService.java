package com.zeroone.star.orgmanager.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddScheduleDTO;
import com.zeroone.star.project.dto.j4.orgmanager.SettingNameDTO;
import com.zeroone.star.project.query.j4.orgmanager.ScheduleQuery;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleVO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassChangeVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassStaffVO;

import java.util.List;

public interface SchedulingService {


    JsonVO scheduleDelete(long schedule_id);

    void scheduleStatus(long scheduleId);

    JsonVO<ScheduleClassChangeVO> scheduleChange(long scheduleId);

    PageDTO<ScheduleClassStaffVO> schedulePeople(long pageIndex, long pageSize, long scheduleId);
}