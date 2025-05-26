package com.zeroone.star.renovation.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationDTO;
import com.zeroone.star.project.query.j5.community.renovation.RenovationQuery;
import com.zeroone.star.renovation.entity.RoomRenovation;
import com.zeroone.star.renovation.mapper.RenovationMapper;
import com.zeroone.star.renovation.service.IRenovationService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author powfu
 * @since 2025-05-23
 */
@Service
public class RenovationServiceImpl extends ServiceImpl<RenovationMapper, RoomRenovation> implements IRenovationService {

    @Resource
    MsRenovationMapper ms;

    @Resource
    RenovationMapper rm;

    @Override
    public PageDTO<RenovationDTO> listAll(RenovationQuery query) {
        //构建分页查询对象
        Page<RoomRenovation> page = new Page<>(query.getPageIndex(), query.getPageSize());
        //构建查询条件
        QueryWrapper<RoomRenovation> wrapper = new QueryWrapper<>();
        wrapper.like(!StringUtils.isEmpty(query.getRoomName()), "name", query.getRoomName());
        wrapper.orderBy(true, false, "create_time");
        wrapper.orderBy(true, false, "r_id");
        // 查询数据
        Page<RoomRenovation> pageResult = baseMapper.selectPage(page, wrapper);
        return PageDTO.create(pageResult, src -> ms.renovationToDTO(src));
    }

    @Override
    public boolean updateByRId(String rId) {
        return rm.updateByRId(rId);
    }
}
