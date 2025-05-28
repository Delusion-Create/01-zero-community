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

}
