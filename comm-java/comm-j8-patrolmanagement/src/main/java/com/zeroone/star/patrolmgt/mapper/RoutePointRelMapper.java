package com.zeroone.star.patrolmgt.mapper;

import com.zeroone.star.patrolmgt.entity.RoutePointRelDO;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import org.apache.ibatis.annotations.Mapper;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author 阿伟
 * @since 2025-05-20
 */
@Mapper
public interface RoutePointRelMapper extends BaseMapper<RoutePointRelDO> {
    String selectCreatTime(String inspectionId);

}
