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
import java.time.LocalDateTime;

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
    public PageDTO<RenovationDTO> listAll(RenovationQuery query, String communityId) {
        // 校验communityId必传
        if (StringUtils.isEmpty(communityId)) {
            throw new IllegalArgumentException("社区ID不能为空");
        }
        // 构建分页查询对象
        Page<RoomRenovation> page = new Page<>(query.getPageIndex(), query.getPageSize());
        // 构建查询条件
        QueryWrapper<RoomRenovation> wrapper = new QueryWrapper<>();
        // 添加 communityId 条件（使用函数参数，而非 query 对象）
        wrapper.eq(!StringUtils.isEmpty(communityId), "community_id", communityId);
        wrapper.like(!StringUtils.isEmpty(query.getRoomName()), "room_name", query.getRoomName());
        wrapper.like(!StringUtils.isEmpty(query.getPersonName()), "person_name", query.getPersonName());
        wrapper.like(!StringUtils.isEmpty(query.getPersonTel()), "person_tel", query.getPersonTel());
        wrapper.eq(!StringUtils.isEmpty(query.getState()), "state", query.getState());
        wrapper.eq(!StringUtils.isEmpty(query.getIsPostpone()), "is_postpone", query.getIsPostpone());
        wrapper.eq(!StringUtils.isEmpty(query.getStartTime()), "start_time", query.getStartTime());
        wrapper.eq(!StringUtils.isEmpty(query.getEndTime()), "end_time", query.getEndTime());
        // renovationTime 查询逻辑
        LocalDateTime renovationTime = query.getRenovationTime();
        wrapper.le(renovationTime != null, "start_time", renovationTime)
                .ge(renovationTime != null, "end_time", renovationTime);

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

    @Override
    public boolean updateStatus(String rId, String state, String examineRemark) {
        return rm.updateStatus(rId, state, examineRemark);
    }
}
