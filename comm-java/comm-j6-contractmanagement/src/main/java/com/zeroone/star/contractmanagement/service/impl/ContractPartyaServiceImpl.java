package com.zeroone.star.contractmanagement.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.core.toolkit.IdWorker;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.contractmanagement.entity.ContractPartya;
import com.zeroone.star.contractmanagement.mapper.ContractPartyaMapper;
import com.zeroone.star.contractmanagement.service.IContractPartyaService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractpartya.ContractPartyaAddDTO;
import com.zeroone.star.project.query.j6.contractmanagement.contractpartya.ContractPartyaQuery;
import com.zeroone.star.project.vo.j6.contractmanagement.contractpartya.ContractPartyaVO;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.time.LocalDateTime;

@Service
public class ContractPartyaServiceImpl extends ServiceImpl<ContractPartyaMapper, ContractPartya> implements IContractPartyaService {

    @Resource
    MsContractPartyaMapper msContractPartyaMapper;

    @Resource
    ContractPartyaMapper contractPartyaMapper;

    @Override
    public PageDTO<ContractPartyaVO> getContractPartyaPageByConditions(ContractPartyaQuery conditions, String userId) {
        // 1. 获取当前用户的 storeId
        String storeId = contractPartyaMapper.getStoreIdByUserId(userId);

        // 2. 构建查询条件
        LambdaQueryWrapper<ContractPartya> wrapper = new LambdaQueryWrapper<>();
        wrapper.eq(ContractPartya::getStoreId, storeId)  // 当前商户
                .eq(ContractPartya::getStatusCd, "0")     // 在用状态
                .like(StringUtils.hasText(conditions.getPartyA()), ContractPartya::getPartyA, conditions.getPartyA())
                .like(StringUtils.hasText(conditions.getAContacts()), ContractPartya::getAContacts, conditions.getAContacts())
                .eq(StringUtils.hasText(conditions.getALink()), ContractPartya::getALink, conditions.getALink());

        // 3. 执行分页查询
        Page<ContractPartya> page = new Page<>(conditions.getPageIndex(), conditions.getPageSize());
        Page<ContractPartya> resultPage = page(page, wrapper);

        // 4. 转换为 VO 分页对象
        return PageDTO.create(resultPage, this::convertToVo);

    }

    @Override
    public String addContractPartya(ContractPartyaAddDTO addDTO, String userId) {
        // 获取当前用户的 storeId
        String storeId = contractPartyaMapper.getStoreIdByUserId(userId);
        // DTO → 实体转换（忽略主键）
        ContractPartya entity = msContractPartyaMapper.addDtoToEntity(addDTO);
        // 设置主键（使用MyBatis-Plus的ID生成策略）
        entity.setPartyaId(IdWorker.getIdStr());  // 雪花算法生成ID

        // 设置创建时间
        entity.setCreateTime(LocalDateTime.now());

        // 设置状态码（默认值）
        entity.setStatusCd("0");  // 0-在用

        // 设置Store_id
        entity.setStoreId(storeId);

        // 保存到数据库
        boolean success = save(entity);

        // 返回结果
        if (success) {
            return "合同甲方添加成功";
        } else {
            return "合同甲方添加失败";
        }
    }

    private ContractPartyaVO convertToVo(ContractPartya entity) {
        return msContractPartyaMapper.entityToVo(entity);
    }
}
