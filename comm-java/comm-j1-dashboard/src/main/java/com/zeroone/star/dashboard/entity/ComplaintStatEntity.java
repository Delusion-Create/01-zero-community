package com.zeroone.star.dashboard.entity;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;
import java.util.Date;

/**
 * 投诉统计实体类（对应数据库表）
 */
@Data
@NoArgsConstructor
@AllArgsConstructor
@ApiModel("投诉统计实体类")
public class ComplaintStatEntity implements Serializable {

    private static final long serialVersionUID = 1L;


    @ApiModelProperty(value = "主键ID", example = "1")
    private Long id;

    @ApiModelProperty(value = "投诉ID", example = "102024022101280006")
    private String complaintId;

    @ApiModelProperty(value = "投诉名称", example = "同步业主")
    private String complaintName;

    @ApiModelProperty(value = "投诉类型编码", example = "102024022162890174")
    private String typeCd;

    @ApiModelProperty(value = "社区ID", example = "2024012252790005")
    private String communityId;

    @ApiModelProperty(value = "商户/店铺ID", example = "102024012228150026")
    private String storeId;

    @ApiModelProperty(value = "业主ID", example = "772024012292610085")
    private String ownerId;

    @ApiModelProperty(value = "业主姓名", example = "同步业主")
    private String ownerName;

    @ApiModelProperty(value = "房间ID", example = "752024012295280082")
    private String roomId;

    @ApiModelProperty(value = "房间名称", example = "22-3-9009")
    private String roomName;

    @ApiModelProperty(value = "联系电话", example = "18975756565")
    private String tel;

    @ApiModelProperty(value = "投诉内容描述", example = "测试1")
    private String context;

    @ApiModelProperty(value = "状态码（如 W:等待, C:完成）", example = "C")
    private String state;

    @ApiModelProperty(value = "发起用户ID", example = "302024012264900032")
    private String startUserId;

    @ApiModelProperty(value = "创建时间", example = "2024-02-21 20:04:11")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss", timezone = "GMT+8")
    private Date createTime;

    @ApiModelProperty(value = "状态码字段（默认为 \"0\"）", example = "0")
    private String statusCd;
}