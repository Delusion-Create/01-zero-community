package com.zeroone.star.patrolmgt.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.patrolmgt.entity.InspectionPoint;
import org.apache.ibatis.annotations.Mapper;

/**
 * <p>
 * 巡检点表 Mapper 接口
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 你的名字 // TODO 修改为你的名字
 * @since 2025-05-19 // TODO 修改为当前日期
 */
@Mapper // 标记这是一个 MyBatis Mapper 接口
public interface InspectionPointMapper extends BaseMapper<InspectionPoint> { // 继承 BaseMapper，指定操作的 Entity 为 InspectionPoint

    // TODO 在这里定义自定义的数据库操作方法，特别是关联查询方法
    // 例如，用于分页查询包含关联表字段的巡检点数据：
    // Page<PointDTO> selectPatrolPointDtoPage(@Param("page") Page<InspectionPoint> page, @Param("ew") QueryWrapper<InspectionPoint> queryWrapper);
    // 或者返回 Map 或自定义 VO 的分页方法，具体取决于你的关联查询结果映射方式

}
