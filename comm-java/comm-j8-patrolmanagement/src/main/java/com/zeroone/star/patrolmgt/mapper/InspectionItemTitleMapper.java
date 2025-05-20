package com.zeroone.star.patrolmgt.mapper;

import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.patrolmgt.entity.InspectionItemTitle;
import org.apache.ibatis.annotations.Mapper;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author 唐森权
 * @since 2025-05-16
 */
@Mapper
public interface InspectionItemTitleMapper extends BaseMapper<InspectionItemTitle> {

    boolean exists(LambdaQueryWrapper<InspectionItemTitle> eq);
}
