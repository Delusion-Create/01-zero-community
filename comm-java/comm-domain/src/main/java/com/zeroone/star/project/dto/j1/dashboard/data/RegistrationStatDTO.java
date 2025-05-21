package com.zeroone.star.project.dto.j1.dashboard.data;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;
import java.util.Date;



@Data
@ApiModel(value = "住户注册统计数据传输对象")
@AllArgsConstructor
@NoArgsConstructor
public class RegistrationStatDTO implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 主记录ID
     */
    @ApiModelProperty(value = "主记录ID", example = "102022120950003973")
    private String prrId;

    /**
     * 详情ID
     */
    @ApiModelProperty(value = "详情ID", example = "112021111099440024")
    private String prrdId;

    /**
     * 房间ID
     */
    @ApiModelProperty(value = "房间ID", example = "752022120981943969")
    private String roomId;

    /**
     * 姓名
     */
    @ApiModelProperty(value = "姓名", example = "1234")
    private String name;

    /**
     * 联系电话
     */
    @ApiModelProperty(value = "联系电话", example = "13762785750")
    private String link;

    /**
     * 身份证号
     */
    @ApiModelProperty(value = "身份证号", example = "430626199803456092")
    private String idCard;

    /**
     * 地址
     */
    @ApiModelProperty(value = "地址", example = "ce")
    private String address;

    /**
     * 状态
     */
    @ApiModelProperty(value = "状态", example = "1")
    private String state;

    /**
     * 创建时间
     */
    @ApiModelProperty(value = "创建时间", example = "2022-12-09 21:21:44")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss", timezone = "GMT+8")
    private Date createTime;

    /**
     * 创建用户（-1 表示系统默认值）
     */
    @ApiModelProperty(value = "创建用户（-1 表示系统默认值）", example = "-1")
    private String createUser;

    /**
     * 状态码
     */
    @ApiModelProperty(value = "状态码", example = "0")
    private String statusCd;

    /**
     * 备注
     */
    @ApiModelProperty(value = "备注", example = "1")
    private String remark;

    /**
     * 社区ID
     */
    @ApiModelProperty(value = "社区ID", example = "2022120695590004")
    private String communityId;

    /**
     * 证券编号
     */
    @ApiModelProperty(value = "证券编号", example = "001")
    private String securities;

    /**
     * 是否真实（-1 表示未知或默认值）
     */
    @ApiModelProperty(value = "是否真实（-1 表示未知或默认值）", example = "-1")
    private String isTrue;
}