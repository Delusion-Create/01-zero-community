package com.zeroone.star.project.query.j6.contractmanagement.expiredcontract;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * @author HASEE
 * @date 2025/5/19 15:12
 * @description: TODO
 */
@Data
@ApiModel("到期合同请求对象")
public class ExpiredContractQuery extends PageQuery {

    @ApiModelProperty("合同编号")
    private String contractCode;
    @ApiModelProperty("合同名称")
    private String contractNameLike;
    @ApiModelProperty("合同类型")
    private String contractType;

}
