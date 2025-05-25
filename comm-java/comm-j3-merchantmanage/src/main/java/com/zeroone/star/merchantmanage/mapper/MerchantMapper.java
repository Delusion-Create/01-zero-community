package com.zeroone.star.merchantmanage.mapper;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.merchantmanage.entity.SStoreDO;
import com.zeroone.star.project.dto.j3.merchantmanage.message.MerchantDTO;
import org.apache.ibatis.annotations.Mapper;

/**
 * @author wyr on 2025/5/24
 */
@Mapper
public interface MerchantMapper{
    /**
     * 查询商户信息
     * @param page
     * @param queryWrapper
     * @return
     */
    Page<MerchantDTO> listAllMerchants(Page<MerchantDTO> page, QueryWrapper<MerchantDTO> queryWrapper);
}
