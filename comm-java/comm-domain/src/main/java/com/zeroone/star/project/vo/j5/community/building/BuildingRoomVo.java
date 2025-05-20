package com.zeroone.star.project.vo.j5.community.building;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@Data
@ApiModel("楼栋结构图显示对象")
public class BuildingRoomVo {

    @ApiModelProperty(value = "户型", example = "10102")
    private String apartment;

    @ApiModelProperty(value = "建筑面积", example = "125.00")
    private Double builtUpArea;

    @ApiModelProperty(value = "小区ID", example = "2023052267100146")
    private String communityId;

    @ApiModelProperty(value = "创建时间", example = "2024-02-27 09:54:56")
    private LocalDateTime createTime;

    @ApiModelProperty(value = "费用系数", example = "1.00")
    private String feeCoefficient;

    @ApiModelProperty(value = "楼层ID", example = "732024022724560551")
    private String floorId;

    @ApiModelProperty(value = "楼层编号", example = "001")
    private String floorNum;

    @ApiModelProperty(value = "业主身份证号", example = "220381199009196600")
    private String idCard;

    @ApiModelProperty(value = "层数", example = "1")
    private String layer;

    @ApiModelProperty(value = "联系方式", example = "13394444692")
    private String link;

    @ApiModelProperty(value = "欠费金额", example = "0.00")
    private String oweAmount;

    @ApiModelProperty(value = "业主ID", example = "772024022672020208")
    private String ownerId;

    @ApiModelProperty(value = "业主姓名", example = "孙营")
    private String ownerName;

    @ApiModelProperty(value = "当前页码", example = "-1")
    private Integer page;

    @ApiModelProperty(value = "记录总数", example = "0")
    private Integer records;

    @ApiModelProperty(value = "房间面积", example = "124.00")
    private Double roomArea;

    @ApiModelProperty(value = "房间ID", example = "752024022767530558")
    private String roomId;

    @ApiModelProperty(value = "房间编号", example = "001")
    private String roomNum;

    @ApiModelProperty(value = "租金", example = "1000.00")
    private Double roomRent;

    @ApiModelProperty(value = "房间子类型", example = "120")
    private String roomSubType;

    @ApiModelProperty(value = "房间类型", example = "1010301")
    private String roomType;

    @ApiModelProperty(value = "行数", example = "0")
    private Integer row;

    @ApiModelProperty(value = "区段", example = "1")
    private String section;

    @ApiModelProperty(value = "状态编码", example = "2001")
    private String state;

    @ApiModelProperty(value = "状态名称", example = "已入住")
    private String stateName;

    @ApiModelProperty(value = "数据状态", example = "0")
    private String statusCd;

    @ApiModelProperty(value = "总记录数", example = "0")
    private Integer total;

    @ApiModelProperty(value = "单元ID", example = "742024022745010554")
    private String unitId;

    @ApiModelProperty(value = "单元编号", example = "001")
    private String unitNum;
}
