package com.zeroone.star.property.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.project.dto.j5.community.property.PropertyPageDTO;
import com.zeroone.star.property.entity.PropertyRightRegistration;
import org.apache.ibatis.annotations.Mapper;

import java.util.List;

@Mapper
public interface PropertyPageMapper extends BaseMapper<PropertyRightRegistration> {
    List<PropertyPageDTO> listPropertyPage();
}
