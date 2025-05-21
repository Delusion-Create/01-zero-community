package com.zeroone.star.dashboard.mapper;

import com.zeroone.star.dashboard.entity.RegistrationStatEntity;

import java.util.List;

public interface RegistrationStatMapper {

    /**
     * 根据主键ID查询住户注册信息
     */
    RegistrationStatEntity selectById(String prrId);

    /**
     * 查询所有住户注册记录（用于不分页场景）
     */
    List<RegistrationStatEntity> selectAll();

    /**
     * 新增住户注册记录
     */
    int insert(RegistrationStatEntity entity);

    /**
     * 更新住户注册记录
     */
    int updateById(RegistrationStatEntity entity);

    /**
     * 删除住户注册记录
     */
    int deleteById(String prrId);
}
