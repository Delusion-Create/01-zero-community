package com.zeroone.star.renovation.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.renovation.AddRenovationRecordDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationRecordDTO;
import com.zeroone.star.project.query.j5.community.renovation.RenovationRecordQuery;
import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.renovation.entity.RoomRenovationRecord;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author tianganwuzao
 * @since 2025-05-23
 */
public interface IRenovationRecordService extends IService<RoomRenovationRecord> {

    String saveRenovationRecord(AddRenovationRecordDTO dto);
    /**
     * 获取房屋装修记录列表（条件+分页）
     * @param query 查询参数
     * @return 房屋装修记录列表
     */
    PageDTO<RenovationRecordDTO> listRenovationRecord(RenovationRecordQuery query);

    /**
     * 删除房屋装修记录
     * @param recordId 房屋装修记录id
     * @return 是否删除成功
     */
    Boolean removeRenovationRecord(String recordId);
}
