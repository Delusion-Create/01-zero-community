package com.zeroone.star.project.j6.contractmanagement;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractmodification.ContractDTO1;
import com.zeroone.star.project.dto.j6.contractmanagement.draftcontract.ContractBLDTO;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.GetContractVO;
import com.zeroone.star.project.query.j6.contractmanagement.contractmodification.ContractQuery1;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.*;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractChangePlanPageQuery;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractPageQuery;
import com.zeroone.star.project.vo.JsonVO;

import java.util.List;

/*
 *描述 ：起草合同接口
 *Author:28768
 */
public interface DraftContractApis {
    /**
     * 选择合同列表（条件+分页）
     * @param condition 查询条件
     * @return 查询结果
     */
    JsonVO<PageDTO<ContractPageVO>> queryAll(ContractPageQuery condition);

    /**
     * 获取合同详情
     * @param id 合同id
     * @return 合同详情
     */
    JsonVO<ContractGetByIdVO> queryById(String id);

    /**
     * 获取合同修改记录（条件+分页）
     * @param condition 查询条件
     * @return 查询结果
     */
    JsonVO<PageDTO<ContractChangePlanPageVO>> queryAll(ContractChangePlanPageQuery condition);


    /**
     * 起草合同
     */
    JsonVO<String> addContract(ContractBLDTO dto);


    /**
     * 获取合同列表（条件+分页）
     * @param getContractVO 查询条件（含分页参数）
     * @return 分页列表数据
     */
    JsonVO<PageDTO<ContractListVO>> queryContractList(GetContractVO getContractVO);

    /**
     * 修改合同
     */

    /**
     * 主体变更
     */
    JsonVO<String> modifySubjectContract(ContractBLDTO dto);

    /**
     * 租期变更
     */
    JsonVO<String> modifyTenancyContract(ContractBLDTO dto);

    /**
     * 资产变更
     */
    JsonVO<String> modifyPropertyContract(ContractBLDTO dto);

    /**
     * 删除合同
     */
    JsonVO<String> deletePropertyContract(ContractBLDTO dto);


    /**
     * 打印合同
     */

    /**
     * 提交打印任务
     * @param dto
     * @return
     */
    public ContractVO createPrintTask(ContractDTO1 dto);

    /**
     * 查询打印任务
     * @param query
     * @return
     */
    public List<ContractVO> listPrintTasks(ContractQuery1 query);
}
