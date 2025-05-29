package com.zeroone.star.renovation.service.impl;

import cn.hutool.core.bean.BeanUtil;
import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.components.user.UserHolder;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.renovation.AddRenovationRecordDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationRecordDTO;
import com.zeroone.star.project.query.j5.community.renovation.RenovationDetailQuery;
import com.zeroone.star.project.query.j5.community.renovation.RenovationRecordQuery;
import com.zeroone.star.renovation.entity.RoomRenovationRecord;
import com.zeroone.star.renovation.mapper.RenovationRecordMapper;
import com.zeroone.star.renovation.service.IRenovationRecordService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.time.LocalDateTime;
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
    UserHolder userHolder;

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
        wrapper.eq("r_id", query.getRenovationId());
        wrapper.eq("status_cd","0");
        wrapper.orderBy(true,false,"create_time");
        //查询结果
        Page<RoomRenovationRecord> result = baseMapper.selectPage(page, wrapper);

        PageDTO<RenovationRecordDTO> pageDTO = PageDTO.create(result, src -> {
            RenovationRecordDTO renovationRecordDTO = new RenovationRecordDTO();
            BeanUtil.copyProperties(src, renovationRecordDTO);
            renovationRecordDTO.setRenovationId(src.getRId());
            renovationRecordDTO.setIsTure(src.getIsTrue());
            renovationRecordDTO.setStateName(stateName(src.getState()));
            return renovationRecordDTO;
        });
        if(result.getTotal()==0){
            return pageDTO;
        }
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
        if (record==null){
            return false;
        }
        record.setStatusCd("1");
        baseMapper.updateById(record);
        return baseMapper.selectById(recordId).getStatusCd().equals("1");
    }

    /**
     * 获取装修详情列表
     * @param query 查询参数
     * @return 装修详情列表
     */
    @Override
    public PageDTO<RenovationRecordDTO> listRenovationRecordDetail(RenovationDetailQuery query) {
        //构建分页查询对象
        Page<RoomRenovationRecord> page = new Page<>(query.getPageIndex(), query.getPageSize());
        //构建查询条件
        QueryWrapper<RoomRenovationRecord> wrapper = new QueryWrapper<>();
        wrapper.eq("record_id", query.getRecordId());
        wrapper.eq("status_cd","0");
        wrapper.orderBy(true,false,"create_time");
        //查询结果
        Page<RoomRenovationRecord> result = baseMapper.selectPage(page, wrapper);

        PageDTO<RenovationRecordDTO> pageDTO = PageDTO.create(result, src -> {
            RenovationRecordDTO renovationRecordDTO = new RenovationRecordDTO();
            BeanUtil.copyProperties(src, renovationRecordDTO);
            renovationRecordDTO.setRenovationId(src.getRId());
            renovationRecordDTO.setIsTure(src.getIsTrue());
            renovationRecordDTO.setStateName(stateName(src.getState()));
            return renovationRecordDTO;
        });
        if(result.getTotal()==0){
            return pageDTO;
        }
        pageDTO.getRows().forEach(item->{
            item.setRoomId(query.getRoomId());
            item.setRoomName(query.getRoomName());
        });
        return pageDTO;
    }
    /**
     * 添加装修记录
     * @param dto 添加参数
     * @return 是否添加成功
     */
    @Override
    public boolean saveRenovationRecord(AddRenovationRecordDTO dto) {
        RoomRenovationRecord roomRenovationRecord = new RoomRenovationRecord();
        BeanUtil.copyProperties(dto, roomRenovationRecord);
        roomRenovationRecord.setStatusCd("0");
        roomRenovationRecord.setCreateTime(LocalDateTime.now());
        roomRenovationRecord.setIsTrue(dto.getIsTure());
        roomRenovationRecord.setRId(dto.getRenovationId());
/*  TODO 伪造jwt令牌      try {
            roomRenovationRecord.setStaffId(String.valueOf(userHolder.getCurrentUser().getId()));
            roomRenovationRecord.setStaffName(userHolder.getCurrentUser().getUsername());
        } catch (Exception e) {
            e.printStackTrace();
        }*/
        roomRenovationRecord.setStaffId("30202305221014327189000174");
        roomRenovationRecord.setStaffName("HC演示物业2");
        return baseMapper.insert(roomRenovationRecord) > 0;
    }

    public String stateName(String state){
        switch (state) {
            case "1000":
                return "待审核";
            case "2000":
                return "审核不通过";
            case "3000":
                return "装修中";
            case "4000":
                return "待验收";
            case "5000":
                return "验收成功";
            case "6000":
                return "验收失败";
            default:
                return "未知状态";
        }
    }
}
