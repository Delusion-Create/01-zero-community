package com.zeroone.star.datamanager.mapper;

import com.zeroone.star.datamanager.entity.SStore;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import org.apache.ibatis.annotations.Param;

import java.util.List;

//@Mapper
public interface PropertyManagementMapper {

    List<CompanyVO> queryCompanyList(@Param("query") CompanyQuery query);

    List<CompanyVO> selectPage(
            @Param("query") CompanyQuery query,
            @Param("offset") Long offset,
            @Param("pageSize") Long pageSize
    );

    Long selectCount(@Param("query") CompanyQuery query);

    void insert(@Param("dto")CompanyDTO dto);

    List<SStore> selectByName(@Param("storeName")String storeName);

    void update(@Param("dto")CompanyDTO dto);
}
