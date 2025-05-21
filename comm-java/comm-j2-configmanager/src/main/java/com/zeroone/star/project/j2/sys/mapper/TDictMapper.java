package com.zeroone.star.project.j2.sys.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.project.dto.j2.sys.dictionary.TDictDTO;
import com.zeroone.star.project.j2.sys.entity.TDict;
import org.apache.ibatis.annotations.Param;

import java.util.List;

public interface TDictMapper extends BaseMapper<TDict> {
    List<TDictDTO> selectWithSpecName(
            @Param("spec_name") String specName,
            @Param("name") String name,
            @Param("status_cd") String statusCd,
            @Param("table_name") String tableName,
            @Param("table_columns") String tableColumns);
}

