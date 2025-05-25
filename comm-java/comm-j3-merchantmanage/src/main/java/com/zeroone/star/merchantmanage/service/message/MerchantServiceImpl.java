package com.zeroone.star.merchantmanage.service.message;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.merchantmanage.mapper.MerchantMapper;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.merchantmanage.message.MerchantDTO;
import com.zeroone.star.project.query.j3.merchantmanage.message.MerchantQuery;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

/**
 * @author wyr on 2025/5/24
 */
@Service
public class MerchantServiceImpl implements IMerchantService {

    @Autowired
    private MerchantMapper merchantMapper;

    /**
     * 查询商户信息
     *
     * @param query 查询条件
     * @return 商户信息列表
     */
    public PageDTO<MerchantDTO> listAllMerchants(MerchantQuery query) {
        Page<MerchantDTO> page = new Page<>(query.getPageIndex(), query.getPageSize());

        // 构建查询条件 - 注意这里要构建针对s_store表的条件
        QueryWrapper<MerchantDTO> queryWrapper = new QueryWrapper<>();

        // 商户名称模糊查询
        if (!StringUtils.isEmpty(query.getStoreName())) {
            queryWrapper.like("s.name", query.getStoreName());
        }

        // 商户类型精确查询
        if (!StringUtils.isEmpty(query.getStoreType())) {
            queryWrapper.eq("s.store_type_cd", query.getStoreType());
        }

        // 联系电话模糊查询
        if (!StringUtils.isEmpty(query.getTel())) {
            queryWrapper.like("s.tel", query.getTel());
        }

        // 查询数据
        Page<MerchantDTO> pageResult = merchantMapper.listAllMerchants(page, queryWrapper);
        return PageDTO.create(pageResult);
    }
}