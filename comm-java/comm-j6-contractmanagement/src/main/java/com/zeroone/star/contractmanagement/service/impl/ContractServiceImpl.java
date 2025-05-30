package com.zeroone.star.contractmanagement.service.impl;

import com.alibaba.cloud.commons.lang.StringUtils;
import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.contractmanagement.entity.Contract;
import com.zeroone.star.contractmanagement.entity.ContractType;
import com.zeroone.star.contractmanagement.mapper.ContractListMapper;
import com.zeroone.star.contractmanagement.service.IContractService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractListVO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;

@Service
public class ContractServiceImpl extends ServiceImpl<ContractListMapper, Contract> implements IContractService {
    @Resource
    MsContractMapper msContractMapper;
    @Override
    public JsonVO<PageDTO<ContractListVO>> listContract(ContractQuery cquery) {
        LambdaQueryWrapper<Contract> wrapper = new LambdaQueryWrapper<>();

        // 模糊查询名称
        if (StringUtils.isNotBlank(cquery.getContractName())) {
            wrapper.like(Contract::getContractName, cquery.getContractName());
        }

        // 模糊查询编码
        if (StringUtils.isNotBlank(cquery.getContractCode())) {
            wrapper.like(Contract::getContractCode, cquery.getContractCode());
        }

        // 精准匹配类型
        if (StringUtils.isNotBlank(cquery.getContractType())) {
            wrapper.eq(Contract::getContractType, cquery.getContractType());
        }

        // 过滤逻辑删除的数据
        wrapper.eq(Contract::getStatusCd, 0);

        // 设置分页条件
        Page<Contract> contractPage = new Page<>(cquery.getPageIndex(), cquery.getPageSize());

        // 执行分页查询
        Page<Contract> resultPage = baseMapper.selectPage(contractPage, wrapper);
        List<Contract> records = resultPage.getRecords();

        // 转换为 VO 列表
        List<ContractListVO> contractlistVOS = new ArrayList<>();
        for (Contract record : records) {
            contractlistVOS.add(msContractMapper.toContractVO(record));
        }

        // 封装 PageDTO
        PageDTO<ContractListVO> pageDTO = new PageDTO<>();
//        pageDTO.setTotal(resultPage.getTotal());
//        pageDTO.setPages(resultPage.getPages());
//        pageDTO.setPageIndex(resultPage.getCurrent());
//        pageDTO.setPageSize(resultPage.getSize());
        pageDTO.setRows(contractlistVOS);

        return JsonVO.success(pageDTO);
    }

}
