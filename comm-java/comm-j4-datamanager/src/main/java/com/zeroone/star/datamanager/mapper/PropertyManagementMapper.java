package com.zeroone.star.datamanager.mapper;

import com.zeroone.star.datamanager.entity.SStore;
import org.apache.ibatis.annotations.Mapper;

import java.util.Map;

@Mapper
public interface PropertyManagementMapper {

    Object queryCompanyList(Map<String, Object> params);

    void insert(SStore sStore);

    int updateByStoreId(Map<String, Object> params);

    SStore selectByStoreId(String storeId);
}
