package com.zeroone.star.project.dto.j3.systemmanage;

import com.zeroone.star.project.dto.PageDTO;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;

import java.io.Serializable;
import java.util.List;

@Getter
@Setter
@ApiModel("用户信息")
public class UserDto implements Serializable {
    @ApiModelProperty(value = "现居住地址", example = "北京市")
    private String address;

    @ApiModelProperty(value = "性别，0表示男孩 1表示女孩", example = "0")
    private String sex;

    @ApiModelProperty(value = "数据状态，详细参考c_status表，S 保存，0, 在用 1失效",example = "0")
    private String statusCd = "0";

    @ApiModelProperty(value = "用户ID", example = "示例：U123456")
    private String userId;

    @ApiModelProperty(value = "级别代码", example = "示例：L1")
    private String levelCd;

    @ApiModelProperty(value = "用户地区，编码详见 u_location", example = "P789")
    private String locationCd;

    @ApiModelProperty(value = "评分", example = "0")
    private String score;

    @ApiModelProperty(value = "密码", example = "123456")
    private String password;

    @ApiModelProperty(value = "姓名", example = "张三")
    private String name;

    @ApiModelProperty(value = "电话", example = "13812345678")
    private String tel;

    @ApiModelProperty(value = "邮箱", example = "zhangsan@example.com")
    private String email;

    @ApiModelProperty(value = "年龄", example = "25")
    private String age;

    @ApiModelProperty(value = "业务ID", example = "B987654")
    private String bId;
}
