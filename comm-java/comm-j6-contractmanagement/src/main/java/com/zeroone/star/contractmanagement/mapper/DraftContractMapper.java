package com.zeroone.star.contractmanagement.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.contractmanagement.entity.Contract;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractChangePlanPageVO;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

import java.util.List;

@Mapper
public interface DraftContractMapper extends BaseMapper<Contract> {
    @Select("SELECT d.contract_name, d.contract_code, d.contract_type, d.party_a, d.party_b, p.plan_type, d.operator, p.create_time, p.remark, p.state FROM contract_change_plan p INNER JOIN contract_change_plan_detail d ON p.plan_id = d.plan_id WHERE d.contract_id = #{contractId} ORDER BY p.create_time DESC LIMIT #{pageIndex}, #{pageSize}")
    List<ContractChangePlanPageVO> selectContractChangePlansById(ContractQuery condition);
}
