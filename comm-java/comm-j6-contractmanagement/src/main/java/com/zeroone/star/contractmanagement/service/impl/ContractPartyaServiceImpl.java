package com.zeroone.star.contractmanagement.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.core.conditions.update.UpdateWrapper;
import com.zeroone.star.contractmanagement.entity.ContractPartya;
import com.zeroone.star.contractmanagement.mapper.ContractPartyaMapper;
import com.zeroone.star.contractmanagement.service.IContractPartyaService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.j6.contractmanagement.contractpartya.ContractPartyaAddDTO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author denghuo
 * @since 2025-05-25
 */
@Service
public class ContractPartyaServiceImpl extends ServiceImpl<ContractPartyaMapper, ContractPartya> implements IContractPartyaService {
    @Resource
    ContractPartyaMapper contractPartyaMapper;
    @Resource
    MsContractPartyaMapper msContractPartyaMapper;
    @Override
    public boolean modifyContractPartya(ContractPartyaAddDTO contractpartyaaddDTO){
        UpdateWrapper<ContractPartya> updateWrapper = new UpdateWrapper<>();
        updateWrapper.eq("partya_id", contractpartyaaddDTO.getPartyAid())
                .set("party_a", contractpartyaaddDTO.getPartyA())
                .set("a_contacts", contractpartyaaddDTO.getAContacts())
                .set("a_link", contractpartyaaddDTO.getALink());

        // 执行更新
        int update = contractPartyaMapper.update(null, updateWrapper);

        // 返回是否更新成功
        return update != 0;
    }
    @Override
    public ContractPartya deleteContractPartya(ContractPartyaAddDTO contractpartyaaddDTO){
        if (contractpartyaaddDTO.getPartyAid() == null) {
            throw new IllegalArgumentException("partya_id不能为空");
        }
        //获取逻辑删除前的数据
        ContractPartya contractPartya = contractPartyaMapper.selectOne(
                new QueryWrapper<ContractPartya>().eq("partya_id", contractpartyaaddDTO.getPartyAid())
        );
        if(contractPartya == null){
            throw new IllegalArgumentException("合同甲方数据不存在");
        }
        // 使用 UpdateWrapper 实现逻辑删除
        UpdateWrapper<ContractPartya> updateWrapper = new UpdateWrapper<>();
        updateWrapper.eq("partya_id", contractpartyaaddDTO.getPartyAid())
                .set("status_cd", 1); // 逻辑删除标记为“失效”

        int rows = contractPartyaMapper.update(null, updateWrapper);
        return rows > 0 ? contractPartya : null;

    }
}
