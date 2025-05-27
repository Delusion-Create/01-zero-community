package com.zeroone.star.orgmanager.service.impl;

import com.github.pagehelper.PageHelper;
import com.github.pagehelper.PageInfo;
import com.zeroone.star.orgmanager.entity.ScheduleClasses;
import com.zeroone.star.orgmanager.entity.ScheduleClassesDay;
import com.zeroone.star.orgmanager.entity.ScheduleClassesTime;
import com.zeroone.star.orgmanager.mapper.SchedulingMapper;
import com.zeroone.star.orgmanager.service.SchedulingService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AddScheduleDTO;
import com.zeroone.star.project.dto.j4.orgmanager.SettingNameDTO;
import com.zeroone.star.project.query.j4.orgmanager.ScheduleQuery;
import com.zeroone.star.project.vo.ResultStatus;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleVO;
import lombok.Getter;
import org.springframework.beans.BeanUtils;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassChangeVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassStaffVO;
import javax.annotation.Resource;
import java.time.LocalDateTime;
import java.time.LocalTime;
import java.util.*;
import java.util.concurrent.atomic.AtomicInteger;

@Service
public class SchedulingServiceImpl implements SchedulingService {
    @Resource
    private SchedulingMapper schedulingMapper;

    @Override
    @Transactional(rollbackFor = Exception.class)
    public JsonVO scheduleDelete(long schedule_id) {

        schedulingMapper.schedulingDelete(schedule_id);
        return JsonVO.success("成功删除排班任务");
    }

    @Override
    @Transactional(rollbackFor = Exception.class)
    public void scheduleStatus(long scheduleId) {

        int nowState=schedulingMapper.selectSchedulingState(scheduleId);
        if(nowState==1001){
            schedulingMapper.schedulingState(2002, scheduleId);
        }else if(nowState==2002){
            schedulingMapper.schedulingState(1001, scheduleId);
        }
    }

    @Override
    @Transactional(rollbackFor = Exception.class)
    public JsonVO<ScheduleClassChangeVO> scheduleChange(long scheduleId) {

        ScheduleClassChangeVO scheduleClassChangeVO=new ScheduleClassChangeVO();
        scheduleClassChangeVO=schedulingMapper.schedulingChange(scheduleId);

        List<List<String>> workTimeDTOList= new ArrayList<>();
        int typeTime=typeToDays(Integer.parseInt(scheduleClassChangeVO.getScheduleType()));
        int sumDays=scheduleClassChangeVO.getScheduleCycle()*typeTime;

        int week_flag=scheduleClassChangeVO.getScheduleCycle();
        if(!scheduleClassChangeVO.getScheduleType().equals("2002")){week_flag=1;}

        for(int i=1;i<=sumDays;i++){
            int day=i%week_flag;

            List<String> dayWorkTime = new ArrayList<>();

            DayToTime dayToTime=schedulingMapper.selectWorkDay(scheduleId,week_flag,day);
            if(dayToTime.workday == 2002){
                dayWorkTime.add("");
            }else{
                List<WorkTime> workTime = schedulingMapper.selectWorkTime(dayToTime.day_id);
                for (WorkTime wt : workTime) {
                    String time = wt.getStartTime().toString() + "-" + wt.getEndTime().toString();
                    dayWorkTime.add(time);
                }
            }
            workTimeDTOList.add(dayWorkTime);
        }

        scheduleClassChangeVO.setTimeList(workTimeDTOList);

        return JsonVO.create(scheduleClassChangeVO, ResultStatus.SUCCESS);

    }

    @Override
    @Transactional(rollbackFor = Exception.class)
    public PageDTO<ScheduleClassStaffVO> schedulePeople(long pageIndex, long pageSize, long scheduleId) {
        PageDTO<ScheduleClassStaffVO> pageDTO = new PageDTO<>();
        pageDTO.setPageSize(pageSize);
        pageDTO.setPageIndex(pageIndex);

        PageHelper.startPage((int) pageIndex, (int) pageSize);
        List<ScheduleClassStaffVO> staffs = schedulingMapper.selectStaff(scheduleId);
        PageInfo<ScheduleClassStaffVO> pageInfo = new PageInfo<>(staffs);

        pageDTO.setTotal(pageInfo.getTotal()); // 设置总记录数
        pageDTO.setRows(pageInfo.getList());   // 设置当前页数据
        return pageDTO;
    }

    private int typeToDays(int scheduleType) {
        if(scheduleType==1001){
            return 1;
        }else if(scheduleType==2002){
            return 7;
        }
        return 31;

    }

    public static class DayToTime {
        long day_id;
        int workday;
    }

    @Getter
    public static class WorkTime {
        LocalTime startTime;
        LocalTime endTime;

    }
}