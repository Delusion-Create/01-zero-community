package com.zeroone.star.contractmanagement.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.contractmanagement.entity.Contract;
import org.apache.ibatis.annotations.Mapper;

@Mapper
public interface ContractListMapper extends BaseMapper<Contract> {
}
