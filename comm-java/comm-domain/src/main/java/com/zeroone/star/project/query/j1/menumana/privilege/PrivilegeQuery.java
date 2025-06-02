package com.zeroone.star.project.query.j1.menumana.privilege;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.EqualsAndHashCode;
import lombok.Getter;
import lombok.Setter;

import javax.validation.constraints.NotBlank;

/**
 * \* @author cv
 * \* Time: 2025/5/20 + 15:31
 * \* Description:
 * \
 */

@EqualsAndHashCode(callSuper = true)
@Getter
@Setter
@ApiModel("权限查询对象")
public class PrivilegeQuery extends PageQuery {
    @ApiModelProperty(name = "pId",value="权限ID",example = "1fse51sdv684vd4rg1s3fe5")
    private String pId;

    @ApiModelProperty(name = "mId",value="菜单ID",example = "700201904008")
    @NotBlank
    private String mId;

    @ApiModelProperty(value="权限名称",example = "员工信息")
    private String name;

}
