package com.zeroone.star.orgmanager.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassChangeVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassStaffVO;

public interface SchedulingService {

    JsonVO scheduleDelete(long schedule_id);

    JsonVO scheduleStatus(long scheduleId, int status);

    JsonVO<ScheduleClassChangeVO> scheduleChange(long scheduleId);

    PageDTO<ScheduleClassStaffVO> schedulePeople(long pageIndex, long pagesize, long scheduleId);
}
