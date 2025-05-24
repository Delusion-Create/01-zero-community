package com.zeroone.star.renovation.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.renovation.AddRenovationRecordDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationRecordDTO;
import com.zeroone.star.project.query.j5.community.renovation.RenovationRecordQuery;
import com.zeroone.star.renovation.entity.RoomRenovationRecord;
import com.zeroone.star.renovation.mapper.RenovationRecordMapper;
import com.zeroone.star.renovation.service.IRenovationRecordService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author tianganwuzao
 * @since 2025-05-23
 */
@Service
public class RenovationRecordServiceImpl extends ServiceImpl<RenovationRecordMapper, RoomRenovationRecord> implements IRenovationRecordService {

    @Resource
    MsRecordDetailMapper  ms;
    /**
     * 获取装修记录列表
     * @param query 查询参数
     * @return 装修记录列表
     */
    @Override
    public PageDTO<RenovationRecordDTO> listRenovationRecord(RenovationRecordQuery query) {
        //构建分页查询对象
        Page<RoomRenovationRecord> page = new Page<>(query.getPageIndex(), query.getPageSize());
        //构建查询条件
        QueryWrapper<RoomRenovationRecord> wrapper = new QueryWrapper<>();
        wrapper.eq("r_id", query.getRId());
        wrapper.eq("status_cd","0");
        wrapper.orderBy(true,false,"create_time");
        //查询结果
        Page<RoomRenovationRecord> result = baseMapper.selectPage(page, wrapper);
        PageDTO<RenovationRecordDTO> pageDTO = PageDTO.create(result, src -> {
            RenovationRecordDTO renovationRecordDTO = ms.doToDTO(src);
            renovationRecordDTO.setIsTure(src.getIsTrue());
            return renovationRecordDTO;
        });
        pageDTO.getRows().forEach(item->{
            item.setRoomId(query.getRoomId());
            item.setRoomName(query.getRoomName());
        });
        return pageDTO;
    }
    /**
     * 删除装修记录
     * @param recordId 装修记录id
     * @return 是否删除成功
     */
    @Override
    public Boolean removeRenovationRecord(String recordId) {
        RoomRenovationRecord record = getById(recordId);
        record.setStatusCd("1");
        baseMapper.updateById(record);
        return baseMapper.selectById(recordId).getStatusCd().equals("1");
    }

    @Override
    public String saveRenovationRecord(AddRenovationRecordDTO dto) {
        return null;
    }
}
