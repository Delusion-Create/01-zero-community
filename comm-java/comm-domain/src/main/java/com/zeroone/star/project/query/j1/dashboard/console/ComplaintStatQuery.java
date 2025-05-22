package com.zeroone.star.project.query.j1.dashboard.console;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;


@Data
@ApiModel("投诉统计查询条件")
public class ComplaintStatQuery {

    @ApiModelProperty(value = "当前页码", example = "1")
    private Integer pageNum = 1;

    @ApiModelProperty(value = "每页条数", example = "10")
    private Integer pageSize = 10;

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

    @ApiModelProperty(value = "开始时间", example = "2024-02-01 00:00:00")
    private String startTime;

    @ApiModelProperty(value = "结束时间", example = "2024-02-28 23:59:59")
    private String endTime;

    @ApiModelProperty(value = "状态码字段（默认为 \"0\"）", example = "0")
    private String statusCd;
}