package com.zeroone.star.project.vo.j6.contractmanagement.draftcontract;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import lombok.Builder;
import lombok.Data;

import java.util.List;

/*
 *描述 ：
 *Author:28768
 */
@Data
@ApiModel("获取合同修改记录数据整体传输对象")
public class ContractChangePlansVO extends PageQuery {
    private List<ContractChangePlanVO> contractChangePlanVOS;
}
