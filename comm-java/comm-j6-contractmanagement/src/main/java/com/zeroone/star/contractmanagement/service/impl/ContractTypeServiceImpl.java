package com.zeroone.star.contractmanagement.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.contractmanagement.entity.ContractType;
import com.zeroone.star.contractmanagement.mapper.ContractTypeMapper;
import com.zeroone.star.contractmanagement.service.IContractTypeService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractTypeDTO;
import com.zeroone.star.project.query.j6.contractmanagement.contracttype.ContractTypeQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeNameVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeVO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author 坤哥
 * @since 2025-05-18
 */
@Service
public class ContractTypeServiceImpl extends ServiceImpl<ContractTypeMapper, ContractType> implements IContractTypeService {

    @Resource
    MsContractTypeMapper msContractTypeMapper;

    @Resource
    ContractTypeMapper contractTypeMapper;

    @Override
    public JsonVO<List<ContractTypeVO>> listContractTypes(ContractTypeQuery query) {
        LambdaQueryWrapper<ContractType> wrapper = new LambdaQueryWrapper<>();
        wrapper.like(query.getTypeName()!=null&&query.getTypeName()!="",ContractType::getTypeName,query.getTypeName())
                .eq(query.getAudit()!=null&&query.getAudit()!="",ContractType::getAudit,query.getAudit());
        //设置分页条件
        Page<ContractType> contractTypePage = new Page<>(query.getPageIndex(),query.getPageSize());
        //根据分页条件和条件查询出数据
        Page<ContractType> resultPage = baseMapper.selectPage(contractTypePage, wrapper);
        List<ContractType> records = resultPage.getRecords();
        //把contractType转换成contractTypeVO
        List<ContractTypeVO> contractTypeVOS =new ArrayList<>();
        for(int i=0;i<records.size();i++){
            contractTypeVOS.add(msContractTypeMapper.toContractTypeVO(records.get(i)));
        }
        return JsonVO.success(contractTypeVOS);
    }

    @Override
    public JsonVO<List<ContractTypeNameVO>> listContractTypeNames() {
        List<ContractType> contractTypes = baseMapper.selectList(null);
        //把contractType转换成contractTypeNameVO
        ArrayList<ContractTypeNameVO> contractTypeNameVOS = new ArrayList<>();
        for(int i=0;i<contractTypes.size();i++){
            if(contractTypes.get(i).getTypeName()!=null&&contractTypes.get(i).getTypeName()!=""){
                contractTypeNameVOS.add(msContractTypeMapper.toContractTypeNameVO(contractTypes.get(i)));
            }
        }
        return JsonVO.success(contractTypeNameVOS);
    }

    @Override
    public JsonVO<String> removeContractType(ContractTypeDTO contractDTO) {
        String contractTypeId = contractDTO.getContractTypeId();
        Integer num = contractTypeMapper.deleteByContractTypeId(contractTypeId);
        if (num==0){
            return JsonVO.fail("删除失败");
        }
        return JsonVO.success(contractDTO.getContractTypeId());
    }

    @Override
    public JsonVO<String> addContractType(ContractTypeDTO dto) {
        //用mapstruct将dto转为do
        ContractType contractType = msContractTypeMapper.toContractType(dto);
//        contractType.setStoreId("2323232323");
        //进行数据插入
        int insert = baseMapper.insert(contractType);
        if(insert == 0){
            //插入失败
            return JsonVO.fail("新增失败");
        }
        //插入成功
        return JsonVO.success("新增成功");
    }

    @Override
    public JsonVO<String> updateContractType(ContractTypeDTO contractTypeDTO) {
        //用mapstruct将dto转为do
        ContractType contractType = msContractTypeMapper.toContractType(contractTypeDTO);
        //进行数据修改
        int updateById = baseMapper.updateById(contractType);
        if(updateById == 0){
            return JsonVO.fail("修改失败");
        }
        return JsonVO.success("修改成功");
    }
}
