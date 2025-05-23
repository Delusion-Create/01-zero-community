package com.zeroone.star.project.vo.j4.orgmanager;
import com.zeroone.star.project.utils.tree.TreeNode;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.EqualsAndHashCode;
import java.util.List;

///**
// * 上级组织ID，一级时填写org_id
// */
//private String parentOrgId;


@Data
public class ClassOrganizationVO extends TreeNode {

    @ApiModelProperty(value = "序号", example = "1")
    private Integer id;

    @ApiModelProperty(value = "组织名称", example = "dashboard")
    private String orgName;

    @ApiModelProperty(value = "层级", example = "0")
    // * 组织级别1 公司级 2 分公司级，3 部门级 查看t_dict表
    private int orgLevel;
    //层级

    @ApiModelProperty(value = "图标", example = "dashboard")
    private String icon;

    @ApiModelProperty(value = "路由地址", example = "/dashboard")
    private String href;

    @ApiModelProperty(value = "父组织id", example = "0")
    private Integer pid;

    @ApiModelProperty(value = "节点包含的子节点")
    public List<com.zeroone.star.project.vo.login.MenuTreeVO> getChildren() {
        return childrenElementTrans();

    }
}
//@EqualsAndHashCode(callSuper = true)
//@Data
//public class MenuTreeVO extends TreeNode {
//    @ApiModelProperty(value = "序号", example = "1")
//    private Integer id;
//    @ApiModelProperty(value = "菜单名称", example = "主页")
//    private String text;
//    @ApiModelProperty(value = "图标", example = "dashboard")
//    private String icon;
//    @ApiModelProperty(value = "路由地址", example = "/dashboard")
//    private String href;
//    @ApiModelProperty(value = "父级菜单编号", example = "0")
//    private Integer pid;
//    @ApiModelProperty(value = "节点包含的子节点")
//    public List<com.zeroone.star.project.vo.login.MenuTreeVO> getChildren() {
//        return childrenElementTrans();
//    }
//}