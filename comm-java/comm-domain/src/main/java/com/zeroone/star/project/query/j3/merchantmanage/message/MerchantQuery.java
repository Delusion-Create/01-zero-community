package com.zeroone.star.project.query.j3.merchantmanage.message;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * 查询商户信息
 *
 * @author wyr on 2025/5/19
 */
@Data
@ApiModel("商户信息查询模型")
public class MerchantQuery extends PageQuery {
    @ApiModelProperty(value = "商户名称", example = "YF物业")
    private String storeName;
    @ApiModelProperty(value = "商户类型", example = "800900000005")
    private String storeType;
    @ApiModelProperty(value = "电话", example = "18502260001")
    private String tel;


}
