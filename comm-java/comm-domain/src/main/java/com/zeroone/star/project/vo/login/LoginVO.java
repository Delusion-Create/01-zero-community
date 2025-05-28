package com.zeroone.star.project.vo.login;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.util.List;

/**
 * <p>
 * 描述：登录显示数据对象
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@ApiModel("登录显示对象")
@Data
public class LoginVO {
    @ApiModelProperty(value = "用户唯一编号", example = "1")
    private Integer id;

    @ApiModelProperty(value = "用户名", example = "admin")
    private String username;

    @ApiModelProperty(value = "是否启用 1 启用 0 禁用 ", example = "1")
    private Byte isEnabled;

    @ApiModelProperty(value = "用户角色列表", example = "['ADMIN','MANAGER']")
    private List<String> roles;
    
    /**
     * 用户姓名
     */
    @ApiModelProperty(value = "姓名", example = "张三")
    private String name;
    
    /**
     * 用户邮箱
     */
    @ApiModelProperty(value = "邮箱", example = "zhangsan@example.com")
    private String email;
    
    /**
     * 用户地址
     */
    @ApiModelProperty(value = "地址", example = "北京市朝阳区")
    private String address;
    
    /**
     * 用户年龄
     */
    @ApiModelProperty(value = "年龄", example = "25")
    private Integer age;
    
    /**
     * 用户性别
     */
    @ApiModelProperty(value = "性别", example = "0")
    private String sex;
    
    /**
     * 用户电话
     */
    @ApiModelProperty(value = "电话", example = "13812345678")
    private String tel;
    
    /**
     * 用户等级
     */
    @ApiModelProperty(value = "用户等级", example = "1")
    private String levelCd;
    
    /**
     * 用户评分
     */
    @ApiModelProperty(value = "评分", example = "5")
    private String score;
    
    /**
     * 系统标题
     */
    @ApiModelProperty(value = "系统标题", example = "智慧社区管理系统")
    private String systemTitle;
}
