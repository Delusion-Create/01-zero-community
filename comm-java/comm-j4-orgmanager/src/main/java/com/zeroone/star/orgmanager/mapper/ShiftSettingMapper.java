package com.zeroone.star.orgmanager.mapper;

import com.zeroone.star.orgmanager.entity.Classes;
import com.zeroone.star.orgmanager.entity.ClassesTime;
import org.apache.ibatis.annotations.*;

import java.util.List;

@Mapper
public interface ShiftSettingMapper {

    /**
     * 查询classId对应的时间段
     * @param classId
     * @return
     */
    @Select("select * from classes_time where classes_id = #{classId}")
    List<ClassesTime> selectFromClassesTimeByClassId(String classId);

    /**
     * 查询相应的班次信息
     * @param classId
     * @return
     */
    @Select("select * from classes where classes_id = #{classId}")
    Classes selectFromClassesByClassId(String classId);

    /**
     * 删除classId对应的值班时间段
     * @param classId
     */
    @Delete("delete from classes_time where classes_id=#{classId}")
    void deleteClassesTimeByClassId(String classId);

    /**
     * 插入值班时间段
     * @param classesTimeList
     */
    void insertClassesTimeBatch(List<ClassesTime> classesTimeList);

    /**
     * 更新班次信息
     * @param classes
     */
    @Update("update classes set `name`=#{name},  remark=#{remark} where classes_id = #{classesId}")
    void updateClasses(Classes classes);

    /**
     * 删除班次信息
     * @param classId
     */
    @Delete("delete from classes where classes_id = #{classId}")
    void deleteClassesByClassId(String classId);

    @Update("update classes set state=#{state} where classes_id = #{classesId}")
    void updateClassesState(Classes classes);
}
