package com.zeroone.star.configmanager.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;

import com.zeroone.star.configmanager.entity.TDict;
import com.zeroone.star.project.dto.j2.configmanager.sys.dictionary.AddTDictDTO;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Param;
import org.apache.ibatis.annotations.Select;

import java.util.List;

@Mapper
public interface TDictMapper extends BaseMapper<TDict> {
    List<AddTDictDTO> selectWithSpecName(
            @Param("spec_name") String specName,
            @Param("name") String name,
            @Param("status_cd") String statusCd);

    //仅用于id自增
    @Select("SELECT MAX(id) FROM t_dict")
    Integer selectMaxId();
}

