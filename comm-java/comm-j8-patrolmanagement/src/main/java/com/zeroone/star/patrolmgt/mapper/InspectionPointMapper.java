package com.zeroone.star.patrolmgt.mapper;


import org.apache.ibatis.annotations.Mapper;

/**
 * 巡检点Mapper接口
 * 
 * @author ruoyi
 * @date 2025-05-24
 */

public interface InspectionPointMapper
{
    /**
     * 删除巡检点
     * 
     * @param inspectionId 巡检点主键
     * @return 结果
     */
    public int deleteInspectionPointByInspectionId(String inspectionId);
}
