package com.zeroone.star.patrolmgt.mapper;

import com.zeroone.star.patrolmgt.entity.InspectionPoint;
import com.zeroone.star.project.j8.patrolmgt.point.dto.PointDTO;
// 根据需要引入其他巡检点相关的 DTO，比如 PointAddDTO
// import com.zeroone.star.project.dto.j8.patrolmgt.point.PointAddDTO;

import org.mapstruct.Mapper;
import org.mapstruct.Mapping; // 如果需要进行复杂的属性映射，可能需要用到 @Mapping 注解

/**
 * <p>
 * 描述：巡检点对应的MapStruct映射接口
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 你的名字 // TODO 修改为你的名字
 * @version 1.0.0
 */
@Mapper(componentModel = "spring") // componentModel = "spring" 让 MapStruct 生成的实现类作为 Spring Bean
public interface MsPointMapper {

    /**
     * 将 InspectionPoint 实体类转换为 PointDTO
     * @param entity InspectionPoint 实体类
     * @return 转换结果 PointDTO
     */
    PointDTO toDto(InspectionPoint entity);

    // 如果需要将 PointAddDTO 转换为 InspectionPoint Entity，可以添加类似方法：
    // @Mapping(target = "id", ignore = true) // 添加时通常ID由后端生成，忽略前端传入的ID
    // @Mapping(target = "createTime", ignore = true) // 创建时间通常由后端填充
    // @Mapping(target = "updateBy", ignore = true) // 更新人通常由后端填充
    // @Mapping(target = "updateTime", ignore = true) // 更新时间通常由后端填充
    // InspectionPoint toEntity(PointAddDTO addDto);

    // 如果需要将 PointDTO 转换为 InspectionPoint Entity (用于更新等操作)，可以添加类似方法：
    // InspectionPoint toEntity(PointDTO dto);

    // 根据你的实际需求定义其他映射方法
}
