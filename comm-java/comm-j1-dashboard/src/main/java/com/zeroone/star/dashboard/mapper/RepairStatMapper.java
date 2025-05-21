package com.zeroone.star.dashboard.mapper;

import com.zeroone.star.dashboard.entity.RepairStatEntity;

import java.util.List;

public interface RepairStatMapper {


    /**
     * 根据主键ID查询报修信息
     */
    RepairStatEntity selectById(String repairId);

    /**
     * 查询所有报修记录（用于不分页场景）
     */
    List<RepairStatEntity> selectAll();


    /**
     * 新增报修记录
     */
    int insert(RepairStatEntity entity);

    /**
     * 更新报修记录（按 repairId 更新）
     */
    int updateById(RepairStatEntity entity);

    /**
     * 删除报修记录（按 repairId 删除）
     */
    int deleteById(String repairId);
}
