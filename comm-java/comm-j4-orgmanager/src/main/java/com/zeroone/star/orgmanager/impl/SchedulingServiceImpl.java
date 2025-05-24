package com.zeroone.star.orgmanager.impl;

import com.zeroone.star.orgmanager.mapper.SchedulingMapper;
import com.zeroone.star.orgmanager.service.SchedulingService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.StaffWorkTimeDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.ResultStatus;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassChangeVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassStaffVO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;

@Service
public class SchedulingServiceImpl implements SchedulingService {
//
//    @Resource
//    private SchedulingMapper schedulingMapper;

    @Override
    public JsonVO scheduleDelete(long schedule_id) {
//
//        schedulingMapper.schedulingDelete(schedule_id);
        return JsonVO.success("成功删除排班任务");
    }

    @Override
    public JsonVO scheduleStatus(long scheduleId, int status) {

//        int nowState=schedulingMapper.selectSchedulingState(scheduleId);
//        if(nowState==1001){
//            schedulingMapper.schedulingState(2002, scheduleId);
//        }else if(nowState==2002){
//            schedulingMapper.schedulingState(1001, scheduleId);
//        }
        return JsonVO.success("成功修改排班状态");
    }

    @Override
    public JsonVO<ScheduleClassChangeVO> scheduleChange(long scheduleId) {

//        ScheduleClassChangeVO scheduleClassChangeVO=new ScheduleClassChangeVO();
//        scheduleClassChangeVO=schedulingMapper.schedulingChange(scheduleId);
//
//        List<StaffWorkTimeDTO> workTimeDTOList=new ArrayList<StaffWorkTimeDTO>();
//        int typeTime=typeToDays(scheduleClassChangeVO.getScheduleType());
//        int sumDays=scheduleClassChangeVO.getScheduleCycle()*typeTime;
//
//        for(int i=1;i<=sumDays;i++){
//            int week_flag=scheduleClassChangeVO.getScheduleCycle();
//            if(scheduleClassChangeVO.getScheduleType()!=2002){week_flag=1;}
//
//            int day=i%week_flag;
//
//            //TODO 干活
//            dayToTime dayToTime=schedulingMapper.selectWorkDay(scheduleId,week_flag,day);
//            if(dayToTime.workday==2002){
//                workTimeDTOList.add(new StaffWorkTimeDTO(true));
//            }else{
//
//                StaffWorkTimeDTO staffWorkTimeDTO=new StaffWorkTimeDTO(false);
//                staffWorkTimeDTO=schedulingMapper.selectMorningWorkTime(dayToTime.day_id);//TODO 干活
//                staffWorkTimeDTO=schedulingMapper.selectEveningWorkTime(dayToTime.day_id);//TODO 干活
//                workTimeDTOList.add(staffWorkTimeDTO);
//            }
//        }
//
//        scheduleClassChangeVO.setTimeList(workTimeDTOList);
//
//       return JsonVO.create(scheduleClassChangeVO, ResultStatus.UNAUTHORIZED);
return null;
    }

    @Override
    public PageDTO<ScheduleClassStaffVO> schedulePeople(long pageIndex, long pagesize, long scheduleId) {

//        PageDTO<ScheduleClassStaffVO> pageDTO=new PageDTO<>();
//        pageDTO.setPageSize(pagesize);
//        pageDTO.setPageIndex(pageIndex);
//
//


        return null;
    }

    private int typeToDays(int scheduleType) {
        if(scheduleType==1001){
            return 1;
        }else if(scheduleType==2002){
            return 7;
        }

        return 31;

    }

    public class dayToTime{
        long day_id;
        long workday;
    }
}
