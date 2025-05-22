package com.zeroone.star.project.vo.j1.dashboard.console;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;


@Data
@NoArgsConstructor
@AllArgsConstructor
@ApiModel("住户注册统计视图对象")
public class RegistrationStatVO implements Serializable {
    private static final long serialVersionUID = 1L;

    @ApiModelProperty(value = "主记录ID", example = "102022120950003973")
    private String prrId;

    @ApiModelProperty(value = "详情ID", example = "112021111099440024")
    private String prrdId;

    @ApiModelProperty(value = "房间ID", example = "752022120981943969")
    private String roomId;

    @ApiModelProperty(value = "姓名", example = "1234")
    private String name;

    @ApiModelProperty(value = "联系电话", example = "13762785750")
    private String link;

    @ApiModelProperty(value = "身份证号", example = "430626199803456092")
    private String idCard;

    @ApiModelProperty(value = "地址", example = "ce")
    private String address;

    @ApiModelProperty(value = "状态", example = "1")
    private String state;

    @ApiModelProperty(value = "创建时间", example = "2022-12-09 21:21:44")
    private String createTime; // VO 中使用字符串格式的时间

    @ApiModelProperty(value = "创建用户（-1 表示系统默认值）", example = "-1")
    private String createUser;

    @ApiModelProperty(value = "状态码", example = "0")
    private String statusCd;

    @ApiModelProperty(value = "备注", example = "1")
    private String remark;

    @ApiModelProperty(value = "社区ID", example = "2022120695590004")
    private String communityId;

    @ApiModelProperty(value = "证券编号", example = "001")
    private String securities;

    @ApiModelProperty(value = "是否真实（-1 表示未知或默认值）", example = "-1")
    private String isTrue;
}
