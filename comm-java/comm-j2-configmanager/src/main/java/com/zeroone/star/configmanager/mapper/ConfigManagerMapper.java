package com.zeroone.star.configmanager.mapper;

import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.configmanager.entity.CMappingDO;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.project.query.j2.configmanager.ConfigQuery;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Param;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author xq
 * @since 2025-05-24
 */
@Mapper
public interface ConfigManagerMapper extends BaseMapper<CMappingDO> {
    /**
     * 根据查询条件分页查询配置项
     *
     * @param page 分页对象
     * @param query 查询条件
     * @return 分页结果
     */
    Page<CMappingDO> selectByQuery(Page<CMappingDO> page, @Param("query") ConfigQuery query);

}
