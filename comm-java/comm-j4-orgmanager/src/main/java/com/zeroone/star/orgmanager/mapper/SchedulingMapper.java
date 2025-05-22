package com.zeroone.star.orgmanager.mapper;

import com.zeroone.star.project.dto.j4.orgmanager.SettingNameDTO;

import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

import java.util.List;

@Mapper
public interface SchedulingMapper {

    @Select("select schedule_id,b_id,name from schedule_classes")
    List<SettingNameDTO> selectName();
}
