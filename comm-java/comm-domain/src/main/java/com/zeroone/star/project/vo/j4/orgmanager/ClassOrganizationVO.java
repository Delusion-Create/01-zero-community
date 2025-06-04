package com.zeroone.star.project.vo.j4.orgmanager;
import com.fasterxml.jackson.annotation.JsonInclude;
import com.zeroone.star.project.utils.tree.TreeNode;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.util.ArrayList;
import java.util.List;

@Data
@ApiModel("组织信息")
public class ClassOrganizationVO extends TreeNode {
    @ApiModelProperty(value = "组织名称", example = "857")
    private String orgName;
    @ApiModelProperty(value = "该组织位于第几层", example = "1")
    private String orgLevel;
}