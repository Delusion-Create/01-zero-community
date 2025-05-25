package com.zeroone.star.property.service.impl;

import com.alibaba.cloud.commons.lang.StringUtils;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyDetailDTO;
import com.zeroone.star.project.dto.j5.community.property.PropertyPageDTO;
import com.zeroone.star.project.query.j5.community.property.PropertyDetailQuery;
import com.zeroone.star.project.query.j5.community.property.PropertyQuery;
import com.zeroone.star.property.entity.PropertyRightRegistration;
import com.zeroone.star.property.mapper.PropertyDetailMapper;
import com.zeroone.star.property.mapper.PropertyPageMapper;
import com.zeroone.star.property.service.PropertyQueryService;
import org.springframework.stereotype.Service;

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
    PropertyPageMapper propertyPageMapper;

    @Resource
    PropertyDetailMapper propertyDetailMapper;


    @Resource
    MsPropertyMapper msPropertyMapper;
    @Override
    public PageDTO<PropertyPageDTO> getPropertyPage(PropertyQuery query)
    {
        // 构建分页查询对象
        Page<PropertyRightRegistration> page = new Page<>(query.getPageIndex(), query.getPageSize());
        QueryWrapper<PropertyRightRegistration> wrapper = new QueryWrapper<>();
        wrapper.like(!StringUtils.isEmpty(query.getRoomId()),"room_id",query.getRoomId());
        wrapper.like(!StringUtils.isEmpty(query.getRoomNum()),"room_num",query.getRoomNum());
        wrapper.like(!StringUtils.isEmpty(query.getName()),"name",query.getName());

        wrapper.orderBy(true,false,"room_id");

        // 查询数据
        Page<PropertyRightRegistration> pageResult = propertyPageMapper.selectPage(page, wrapper);
        return PageDTO.create(pageResult, src -> msPropertyMapper.propertyRightRegistrationToDTO(src));

    }

    @Override
    public List<PropertyDetailDTO> getPropertyDetail(PropertyDetailQuery query)
    {
        return propertyDetailMapper.listPropertyDetail();
    }

}
