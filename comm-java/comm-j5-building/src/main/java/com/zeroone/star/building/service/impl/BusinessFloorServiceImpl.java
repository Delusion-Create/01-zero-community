package com.zeroone.star.building.service.impl;

import com.zeroone.star.building.entity.BusinessFloor;
import com.zeroone.star.building.mapper.BusinessFloorMapper;
import com.zeroone.star.building.service.IBusinessFloorService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.j5.community.building.BusinessFloorDTO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.Collections;
import java.util.List;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author langzi
 * @since 2025-05-23
 */
@Service
public class BusinessFloorServiceImpl extends ServiceImpl<BusinessFloorMapper, BusinessFloor> implements IBusinessFloorService {

    @Resource
    BusinessFloorMapper businessFloorMapper;

    @Override
    public BusinessFloorDTO getFloorNumByCommunityIdAndFloorId(String communityId, String floorId) {
        return businessFloorMapper.getFloorNumByCommunityIdAndFloorId(communityId, floorId);
    }

    @Override
    public List<BusinessFloorDTO> getFloorDTOByCommunityId(String communityId) {
        return businessFloorMapper.getFloorDTOByCommunityId(communityId);
    }
}
