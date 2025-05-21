package com.zeroone.star.dashboard.mapper;

import com.zeroone.star.dashboard.entity.ComplaintStatEntity;

import java.util.List;

public interface ComplaintStatMapper {

    /**
     * 根据主键ID查询投诉信息
     */
    ComplaintStatEntity selectById(String complaintId);

    /**
     * 查询所有投诉记录（用于不分页场景）
     */
    List<ComplaintStatEntity> selectAll();


    /**
     * 新增投诉记录
     */
    int insert(ComplaintStatEntity entity);

    /**
     * 更新投诉记录
     */
    int updateById(ComplaintStatEntity entity);

    /**
     * 删除投诉记录
     */
    int deleteById(String complaintId);
}
