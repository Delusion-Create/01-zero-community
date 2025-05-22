package com.zeroone.star.project.query.j2.orgmanager.rolePermission;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@Data
@ApiModel("添加关联小区对象")
public class PostRoleCommunityQuery {
    @ApiModelProperty(value = "角色ID", example = "6002022082274690021", required = true)
    private String role_id;

    @ApiModelProperty(value = "小区ID", example = "2025052264550142", required = true)
    private String community_id;

    @ApiModelProperty(value = "小区名称", example = "Y小区", required = true)
    private String community_name;
}
