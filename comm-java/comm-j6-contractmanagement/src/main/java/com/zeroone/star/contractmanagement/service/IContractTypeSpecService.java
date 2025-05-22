package com.zeroone.star.contractmanagement.service;

import com.zeroone.star.contractmanagement.entity.ContractTypeSpec;
import com.baomidou.mybatisplus.extension.service.IService;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author qiuye
 * @since 2025-05-22
 */
public interface IContractTypeSpecService extends IService<ContractTypeSpec> {

    public boolean deleteSpec(String specCd);
}
