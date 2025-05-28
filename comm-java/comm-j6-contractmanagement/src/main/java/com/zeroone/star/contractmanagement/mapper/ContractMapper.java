package com.zeroone.star.contractmanagement.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.contractmanagement.entity.Contract;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractChangePlanPageVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractFileVo;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

import java.util.List;

@Mapper
public interface ContractMapper extends BaseMapper<Contract> {
    //@Select("SELECT d.contract_name, d.contract_code, d.contract_type, d.party_a, d.party_b, p.plan_type, d.operator, p.create_time, p.remark, p.state FROM contract_change_plan p INNER JOIN contract_change_plan_detail d ON p.plan_id = d.plan_id WHERE d.contract_id = #{contractId} ORDER BY p.create_time DESC LIMIT #{pageIndex}, #{pageSize}")
    @Select("SELECT * FROM contract_change_plan p INNER JOIN contract_change_plan_detail d ON p.plan_id = d.plan_id WHERE d.contract_id = #{contractId} ORDER BY p.create_time DESC LIMIT #{pageIndex}, #{pageSize}")
    List<ContractChangePlanPageVO> selectContractChangePlansById(ContractQuery condition);

    @Select("SELECT contract_id,contract_file_id,create_time,file_real_name,file_save_name,status_cd from contract_file where contract_id = #{contractId} and status_cd = 0 ORDER BY create_time DESC LIMIT #{pageIndex}, #{pageSize}")
    List<ContractFileVo> selectFilesById(ContractQuery condition);

    @Select("select name from u_user where user_id = #{changePerson}")
    String getUserNameByUserId(String changePerson);

    @Select("select name from t_dict where status_cd = #{planType}")
    String getPlanTypeNameById(String planType);
}
