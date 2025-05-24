package com.zeroone.star.orgmanager.mapper;

import com.zeroone.star.orgmanager.impl.SchedulingServiceImpl;
import com.zeroone.star.project.dto.j4.orgmanager.StaffWorkTimeDTO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleClassChangeVO;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;
import org.apache.ibatis.annotations.Update;

@Mapper
public interface SchedulingMapper {

    @Update("update schedule_classes set status_cd=1 where schedule_id=#{scheduleId}")
    void schedulingDelete(long scheduleId);

    @Select("select state from schedule_classes where schedule_id=#{scheduleId}")
    int selectSchedulingState(long scheduleId);

    @Update("update schedule_classes set state=#{state} where schedule_id=#{scheduleId}")
    void schedulingState(int state,long scheduleId);

    ScheduleClassChangeVO schedulingChange(long scheduleId);


    SchedulingServiceImpl.dayToTime selectWorkDay(long scheduleId, int weekFlag, int day);

    StaffWorkTimeDTO selectMorningWorkTime(long dayId);

    StaffWorkTimeDTO selectEveningWorkTime(long dayId);
}
