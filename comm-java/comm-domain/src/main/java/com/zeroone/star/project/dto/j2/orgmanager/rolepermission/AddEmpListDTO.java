package com.zeroone.star.project.dto.j2.orgmanager.rolepermission;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * 员工列表查询数据模型
 */
@Data
@ApiModel("员工列表查询数据模型")
public class AddEmpListDTO {
    @ApiModelProperty(value ="员工编号",required = true)
    private String userId;
    @ApiModelProperty(value ="员工名称",required = true)
    private String name;
    @ApiModelProperty(value ="员工地址",required = true)
    private String address;
}
