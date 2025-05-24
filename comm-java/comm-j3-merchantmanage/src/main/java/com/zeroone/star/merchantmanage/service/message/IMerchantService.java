package com.zeroone.star.merchantmanage.service.message;

import com.zeroone.star.project.dto.j3.merchantmanage.message.MerchantDTO;
import com.zeroone.star.project.query.j3.merchantmanage.message.MerchantQuery;
import com.zeroone.star.project.dto.PageDTO;
/**
 * @author wyr on 2025/5/24
 */
public interface IMerchantService {
    PageDTO<MerchantDTO> queryMerchant(MerchantQuery query);
}
