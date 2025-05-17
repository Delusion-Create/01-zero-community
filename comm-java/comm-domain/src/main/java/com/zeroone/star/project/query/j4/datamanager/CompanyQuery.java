package com.zeroone.star.project.query.j4.datamanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.io.Serializable;

@Data
@ApiModel(value = "物业公司查询条件", description = "物业公司列表查询的具体条件")
public class CompanyQuery implements Serializable {

    @ApiModelProperty(value = "编号")
    private String store_id;

    @ApiModelProperty(value = "名称")
    private String name;

    @ApiModelProperty(value = "电话")
    private String tel;
}
