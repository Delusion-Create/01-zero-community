package com.zeroone.star.renovation.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j5.community.renovation.RenovationDTO;
import com.zeroone.star.project.query.j5.community.renovation.RenovationQuery;
import com.zeroone.star.renovation.entity.RoomRenovation;
import com.baomidou.mybatisplus.extension.service.IService;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author powfu
 * @since 2025-05-23
 */
public interface IRenovationService extends IService<RoomRenovation> {
    /**
     * 获取装修列表(分页+条件)
     * @param query 查询条件
     * @return 查询结果
     */
    PageDTO<RenovationDTO> listAll(RenovationQuery query);

    /**
     * 完成装修(更改status)
     * @param rId 更新对象rId
     * @return 更新结果
     */
    boolean updateByRId(String rId);
}
