package com.zeroone.star.contractmanagement.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.core.toolkit.IdWorker;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.contractmanagement.entity.ContractPartya;
import com.zeroone.star.contractmanagement.entity.SStore;
import com.zeroone.star.contractmanagement.mapper.ContractPartyaMapper;
import com.zeroone.star.contractmanagement.mapper.SStoreMapper;
import com.zeroone.star.contractmanagement.service.IContractPartyaService;
import com.zeroone.star.project.components.user.UserDTO;
import com.zeroone.star.project.components.user.UserHolder;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractpartya.ContractPartyaAddDTO;
import com.zeroone.star.project.query.j6.contractmanagement.contractpartya.ContractPartyaQuery;
import com.zeroone.star.project.vo.j6.contractmanagement.contractpartya.ContractPartyaVO;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.time.LocalDateTime;
import java.util.List;
import java.util.stream.Collectors;

@Service
public class ContractPartyaServiceImpl extends ServiceImpl<ContractPartyaMapper, ContractPartya> implements IContractPartyaService {

    @Resource
    MsContractPartyaMapper msContractPartyaMapper;

    @Resource
    ContractPartyaMapper contractPartyaMapper;

    @Resource
    UserHolder userHolder;

    private String getCurrentUserId() throws Exception {
        UserDTO currentUser = userHolder.getCurrentUser();
        return currentUser.getId().toString();
    }

    @Override
    public PageDTO<ContractPartyaVO> getContractPartyaPageByConditions(ContractPartyaQuery conditions) throws Exception {

        String storeId = contractPartyaMapper.getStoreIdByUserId(getCurrentUserId());

        // 构建查询条件
        LambdaQueryWrapper<ContractPartya> wrapper = new LambdaQueryWrapper<>();
        List<ContractPartya> contractPartyas = baseMapper.selectList(wrapper);
        wrapper.eq(ContractPartya::getStoreId,conditions.getStoreId())
                .eq(ContractPartya::getStoreId, storeId)  // 当前商户
                .eq(ContractPartya::getStatusCd, "0")     // 在用状态
                .like(StringUtils.hasText(conditions.getPartyA()), ContractPartya::getPartyA, conditions.getPartyA())
                .like(StringUtils.hasText(conditions.getAContacts()), ContractPartya::getAContacts, conditions.getAContacts())
                .eq(StringUtils.hasText(conditions.getALink()), ContractPartya::getALink, conditions.getALink());

        // 执行分页查询
        Page<ContractPartya> page = new Page<>(conditions.getPageIndex(), conditions.getPageSize());
        Page<ContractPartya> resultPage = page(page, wrapper);

        // 转换为 VO 分页对象
        return PageDTO.create(resultPage, this::convertToVo);

    }

    @Override
    public List<ContractPartyaVO> getContractPartyaList() throws Exception {
        // 获取当前用户的 storeId
        String storeId = contractPartyaMapper.getStoreIdByUserId(getCurrentUserId());

        // 构建查询条件
        LambdaQueryWrapper<ContractPartya> wrapper = new LambdaQueryWrapper<>();
        wrapper.eq(ContractPartya::getStoreId, storeId)  // 当前商户
                .eq(ContractPartya::getStatusCd, "0");     // 在用状态

        // 执行查询
        List<ContractPartya> contractPartyaList = contractPartyaMapper.selectList(wrapper);

        // 将查询结果转换为ContractPartyaVO类型并返回
        return contractPartyaList.stream()
                .map(this::convertToVo)
                .collect(Collectors.toList());
    }

    @Override
    public String addContractPartya(ContractPartyaAddDTO addDTO) throws Exception {
        // 获取当前用户的 storeId
        String storeId = contractPartyaMapper.getStoreIdByUserId(getCurrentUserId());
        addDTO.setStoreId(storeId);

        // DTO → 实体转换（忽略主键）
        ContractPartya entity = msContractPartyaMapper.addDtoToEntity(addDTO);
        int result = contractPartyaMapper.insert(entity);
        // 返回结果
        if (result==1) {
            return "合同甲方添加成功";
        } else {
            return "合同甲方添加失败";
        }
    }

    private ContractPartyaVO convertToVo(ContractPartya entity) {
        return msContractPartyaMapper.entityToVo(entity);
    }
}
