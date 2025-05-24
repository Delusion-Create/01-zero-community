package com.zeroone.star.renovation.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationRecordDTO;
import com.zeroone.star.project.query.j5.community.renovation.RenovationDetailQuery;
import com.zeroone.star.project.query.j5.community.renovation.RenovationRecordQuery;
import com.zeroone.star.renovation.entity.RoomRenovationDetail;
import com.zeroone.star.renovation.mapper.RenovationDetailMapper;
import com.zeroone.star.renovation.service.IRenovationDetailService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author tianganwuzao
 * @since 2025-05-24
 */
@Service
public class RenovationDetailServiceImpl extends ServiceImpl<RenovationDetailMapper, RoomRenovationDetail> implements IRenovationDetailService {

    @Resource
    MsRecordDetailMapper  ms;

    /**
     * 获取装修详情列表
     * @param query 查询参数
     * @return 装修详情列表
     */
    @Override
    public PageDTO<RenovationRecordDTO> listRenovationRecordDetail(RenovationDetailQuery query) {
        //构建分页查询对象
        Page<RoomRenovationDetail> page = new Page<>(query.getPageIndex(), query.getPageSize());
        //构建查询条件
        QueryWrapper<RoomRenovationDetail> wrapper = new QueryWrapper<>();
        wrapper.eq("r_id", query.getRId());
        wrapper.eq("status_cd","0");
        wrapper.orderBy(true,false,"create_time");
        //查询结果
        Page<RoomRenovationDetail> result = baseMapper.selectPage(page, wrapper);
        PageDTO<RenovationRecordDTO> pageDTO = PageDTO.create(result, src -> ms.detailDoToDTO(src));
        pageDTO.getRows().forEach(item->{
            item.setRoomId(query.getRoomId());
            item.setRoomName(query.getRoomName());
        });
        return pageDTO;
    }
}
