package com.zeroone.star.orgmanager.mapper;

import org.apache.ibatis.annotations.Mapper;

@Mapper
 public interface SchedulingMapper {

 void schedulingDelete(long scheduleId);
}
