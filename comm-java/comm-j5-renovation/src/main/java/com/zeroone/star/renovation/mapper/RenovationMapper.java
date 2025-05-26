package com.zeroone.star.renovation.mapper;

import com.zeroone.star.renovation.entity.RoomRenovation;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import org.apache.ibatis.annotations.Mapper;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author powfu
 * @since 2025-05-23
 */
@Mapper
public interface RenovationMapper extends BaseMapper<RoomRenovation> {

    /**
     * 完成装修
     * @param rId 更新对象rId
     * @return 更新结果
     */
    boolean updateByRId(String rId);
}
