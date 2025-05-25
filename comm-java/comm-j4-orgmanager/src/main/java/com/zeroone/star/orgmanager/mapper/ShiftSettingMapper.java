package com.zeroone.star.orgmanager.mapper;

import com.zeroone.star.orgmanager.entity.Classes;
import com.zeroone.star.orgmanager.entity.ClassesTime;
import org.apache.ibatis.annotations.Insert;
import org.apache.ibatis.annotations.Mapper;

import java.util.List;
import java.util.Map;

@Mapper
public interface ShiftSettingMapper {

    List<Map<String, Object>> listClassWithTime(Classes classes);

    @Insert("insert into classes(classes_id, name, b_id, store_id, state, remark, create_time, status_cd) " +
            "values(#{classesId}, #{name}, #{bId}, #{storeId}, #{state}, #{remark}, #{createTime}, #{statusCd})")
    Boolean addClassesInfo(Classes classes);

    @Insert("insert into classes_time(time_id, classes_id, start_time, end_time, create_time, status_cd) " +
            "values(#{timeId}, #{classesId}, #{startTime}, #{endTime}, #{createTime}, #{statusCd})")
    Boolean addClassesTimeInfo(ClassesTime classesTime);

    List<Map<String, Object>> listClasses(Classes classes);

    List<Map<String, Object>> listClassTimes(String classesId);
}
