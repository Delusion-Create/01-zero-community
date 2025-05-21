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
@ApiModel(value = "投诉统计传输对象")
@AllArgsConstructor
@NoArgsConstructor
public class ComplaintStatDTO implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 投诉ID
     */
    @ApiModelProperty(value = "投诉ID", example = "102024022101280006")
    private String complaintId;

    /**
     * 投诉名称
     */
    @ApiModelProperty(value = "投诉名称", example = "同步业主")
    private String complaintName;

    /**
     * 投诉类型编码
     */
    @ApiModelProperty(value = "投诉类型编码", example = "102024022162890174")
    private String typeCd;

    /**
     * 社区ID
     */
    @ApiModelProperty(value = "社区ID", example = "2024012252790005")
    private String communityId;

    /**
     * 商户/店铺ID
     */
    @ApiModelProperty(value = "商户/店铺ID", example = "102024012228150026")
    private String storeId;

    /**
     * 业主ID
     */
    @ApiModelProperty(value = "业主ID", example = "772024012292610085")
    private String ownerId;

    /**
     * 业主姓名
     */
    @ApiModelProperty(value = "业主姓名", example = "同步业主")
    private String ownerName;

    /**
     * 房间ID
     */
    @ApiModelProperty(value = "房间ID", example = "752024012295280082")
    private String roomId;

    /**
     * 房间名称
     */
    @ApiModelProperty(value = "房间名称", example = "22-3-9009")
    private String roomName;

    /**
     * 联系电话
     */
    @ApiModelProperty(value = "联系电话", example = "18975756565")
    private String tel;

    /**
     * 投诉内容描述
     */
    @ApiModelProperty(value = "投诉内容描述", example = "测试1")
    private String context;

    /**
     * 状态码（如 W:等待, C:完成）
     */
    @ApiModelProperty(value = "状态码（如 W:等待, C:完成）", example = "C")
    private String state;

    /**
     * 发起用户ID
     */
    @ApiModelProperty(value = "发起用户ID", example = "302024012264900032")
    private String startUserId;

    /**
     * 创建时间
     */
    @ApiModelProperty(value = "创建时间", example = "2024-02-21 20:04:11")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss", timezone = "GMT+8")
    private Date createTime;

    /**
     * 状态码字段（默认为 "0"）
     */
    @ApiModelProperty(value = "状态码字段（默认为 \"0\"）", example = "0")
    private String statusCd;
}
