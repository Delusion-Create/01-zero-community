package com.zeroone.star.contractmanagement.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.contractmanagement.entity.ContractPartya;
import org.apache.ibatis.annotations.Mapper;

@Mapper
public interface ContractPartyaMapper extends BaseMapper<ContractPartya> {

    String getStoreIdByUsername (String username);

    String getStoreIdByUserId (String userId);

}
