package com.zeroone.star.merchantmanage.service.message;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.merchantmanage.message.MerchantDTO;
import com.zeroone.star.project.query.j3.merchantmanage.message.MerchantQuery;
import org.springframework.stereotype.Service;

/**
 * @author wyr on 2025/5/24
 */
@Service
public class MerchantServiceImpl implements IMerchantService {
    /**
     * 查询商户信息
     *
     * @param query 查询条件
     * @return 商户信息列表
     */
    @Override
    public PageDTO<MerchantDTO> queryMerchant(MerchantQuery query) {
        return null;
    }

}
