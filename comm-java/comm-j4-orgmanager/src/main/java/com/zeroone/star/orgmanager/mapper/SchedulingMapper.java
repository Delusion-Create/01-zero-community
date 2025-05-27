package com.zeroone.star.orgmanager.mapper;

import com.zeroone.star.orgmanager.entity.ScheduleClasses;
import com.zeroone.star.project.dto.j4.orgmanager.SettingNameDTO;

import com.zeroone.star.project.query.j4.orgmanager.ScheduleQuery;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleVO;
import org.apache.ibatis.annotations.Delete;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

import java.util.List;

@Mapper
public interface SchedulingMapper {

    @Select("select schedule_id,b_id,name from schedule_classes")
    List<SettingNameDTO> selectName();


    List<ScheduleVO> selectSchedule(ScheduleQuery query);

    void insertScheduleClasses(ScheduleClasses scheduleClassesEntity);

    void deleteByScheduleId(String dId);

    @Select("select * from schedule_classes where schedule_id=#{dId}")
    ScheduleClasses selectScheduleById(String dId);
    @Delete("delete from schedule_classes where schedule_id=#{scheduleId}")
    void schedulingDelete(long scheduleId);
}
