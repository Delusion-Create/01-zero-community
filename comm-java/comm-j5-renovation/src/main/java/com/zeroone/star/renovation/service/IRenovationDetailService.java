package com.zeroone.star.renovation.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationRecordDTO;
import com.zeroone.star.project.query.j5.community.renovation.RenovationDetailQuery;
import com.zeroone.star.project.query.j5.community.renovation.RenovationRecordQuery;
import com.zeroone.star.renovation.entity.RoomRenovationDetail;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author tianganwuzao
 * @since 2025-05-24
 */
public interface IRenovationDetailService extends IService<RoomRenovationDetail> {

    /**
     * 获取房屋装修记录详情列表（条件+分页）
     * @param query 查询参数
     * @return 房屋装修记录详情列表
     */
    PageDTO<RenovationRecordDTO> listRenovationRecordDetail(RenovationDetailQuery query);
}
