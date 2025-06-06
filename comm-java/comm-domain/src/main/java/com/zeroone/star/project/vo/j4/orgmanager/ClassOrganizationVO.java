package com.zeroone.star.project.vo.j4.orgmanager;
import com.fasterxml.jackson.annotation.JsonInclude;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.zeroone.star.project.utils.tree.TreeNode;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.util.ArrayList;
import java.util.List;
import java.util.stream.Collectors;

@Data
@ApiModel("组织信息")
public class ClassOrganizationVO extends TreeNode {
    @ApiModelProperty(value = "组织id", example = "857")
    private String orgId;
    @ApiModelProperty(value = "组织父级id", example = "857")
    private String parentOrgId;
    @ApiModelProperty(value = "组织名称", example = "运维团队")
    private String orgName;
    @ApiModelProperty(value = "该组织位于第几层", example = "1")
    private String orgLevel;
    @JsonInclude(JsonInclude.Include.NON_EMPTY)
    @JsonProperty("tnChildren") // 显式指定序列化字段名
    public List<ClassOrganizationVO> getChildren() {
        return super.tnChildren != null ?
                super.tnChildren.stream()
                        .map(node -> (ClassOrganizationVO) node)
                        .collect(Collectors.toList()) :
                null;
    }
}