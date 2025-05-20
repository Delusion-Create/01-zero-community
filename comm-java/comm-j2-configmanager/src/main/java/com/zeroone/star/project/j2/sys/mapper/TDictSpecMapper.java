package com.zeroone.star.project.j2.sys.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.project.j2.sys.entity.TDictSpec;

import java.util.List;

public interface TDictSpecMapper extends BaseMapper<TDictSpec> {
    List<String> selectAllTableNames(); // 查询所有 table_name
    boolean existsByTableName(String tableName); // 判断某个 table_name 是否存在
}
