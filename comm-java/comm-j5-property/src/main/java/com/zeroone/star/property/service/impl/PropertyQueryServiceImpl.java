package com.zeroone.star.property.service.impl;

import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDetailDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyPageDTO;
import com.zeroone.star.project.query.j5.community.property.PropertyDetailQuery;
import com.zeroone.star.project.query.j5.community.property.PropertyQuery;
import com.zeroone.star.property.entity.PropertyRightRegistration;
import com.zeroone.star.property.mapper.PropertyRightRegistrationDetailMapper;
import com.zeroone.star.property.mapper.PropertyRightRegistrationMapper;
import com.zeroone.star.property.service.PropertyQueryService;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.util.List;

/**
 *<p>
 * 描述：房屋产权服务接口
 *      supoman : 获取房屋产权列表（条件+分页）、获取房屋产权详情
 *</p>
 * @author supoman
 * @version 1.0.0
 */
@Service
public class PropertyQueryServiceImpl implements PropertyQueryService {
    @Resource
    PropertyRightRegistrationMapper propertyRightRegistrationMapper;

    @Resource
    PropertyRightRegistrationDetailMapper propertyRightRegistrationDetailMapper;


    @Resource
    MsPropertyMapper msPropertyMapper;
    @Override
    public PageDTO<PropertyPageDTO> listPropertyPage(PropertyQuery query)
    {
        // 构建分页查询对象
        Page<PropertyRightRegistration> page = new Page<>(query.getPageIndex(), query.getPageSize());
        QueryWrapper<PropertyRightRegistration> wrapper = new QueryWrapper<>();
        wrapper.like(!org.springframework.util.StringUtils.isEmpty(query.getRoomId()),"room_id",query.getRoomId());
        wrapper.like(!org.springframework.util.StringUtils.isEmpty(query.getRoomNum()),"room_num",query.getRoomNum());
        wrapper.like(!StringUtils.isEmpty(query.getName()),"name",query.getName());

        wrapper.orderBy(true,false,"room_id");

        // 查询数据
        Page<PropertyRightRegistration> pageResult = propertyRightRegistrationMapper.selectPage(page, wrapper);
        return PageDTO.create(pageResult, src -> msPropertyMapper.propertyRightRegistrationToDTO(src));

    }

    @Override
    public List<PropertyDetailDTO> listPropertyDetail(PropertyDetailQuery query)
    {
        return propertyRightRegistrationDetailMapper.selectPropertyDetail();
    }

}
