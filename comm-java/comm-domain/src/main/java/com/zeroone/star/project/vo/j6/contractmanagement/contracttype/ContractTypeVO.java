package com.zeroone.star.project.vo.j6.contractmanagement.contracttype;

import io.swagger.annotations.ApiModel;
import lombok.Data;

/*
 *描述 ：合同类型对象
 *Author:28768
 */
@ApiModel("合同类型对象")
@Data
public class ContractTypeVO {
    private String contractTypeId;
    private String typeName;
}
