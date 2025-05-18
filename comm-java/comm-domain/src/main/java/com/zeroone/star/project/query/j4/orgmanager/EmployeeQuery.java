package com.zeroone.star.project.query.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@ApiModel("员工列表请求类")
@Data
@AllArgsConstructor
@NoArgsConstructor
public class EmployeeQuery {

    /**
     * 员工id
     */
    @ApiModelProperty(value = "员工编号", example = "302024022434513355")
    private String userID;

    /**
     * 名称
     */
    @ApiModelProperty(value = "名称", example = "贾诩")
    private String name;

    /**
     * 手机号
     */
    @ApiModelProperty(value = "手机号", example = "1311101111")
    private String tel;

}
