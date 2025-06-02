package com.zeroone.star.datamanager.mapper;

import com.zeroone.star.datamanager.entity.SStore;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Param;

import java.util.List;
import java.util.Map;

@Mapper
public interface PropertyManagementMapper {

    Object queryCompanyList(Map<String, Object> params);

    Long countCompanies(@Param("query") CompanyQuery query);
    List<CompanyVO> getCompanyList(@Param("query") CompanyQuery query,
                                   @Param("offset") Long offset,
                                   @Param("pageSize") Long pageSize);

    void insert(SStore sStore);

    int updateByStoreId(Map<String, Object> params);

    SStore selectByStoreId(String storeId);
}
