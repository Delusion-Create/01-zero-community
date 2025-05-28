package com.zeroone.star.project.vo.j5.community.building;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

import javax.validation.constraints.NotBlank;
import javax.validation.constraints.NotNull;
import java.math.BigDecimal;
@Getter
@Setter
@ToString
@ApiModel("BuildingRoomVO数据传输对象")
public class BuildingRoomVO {

    @ApiModelProperty(value = "户型", example = "10102")
    private String apartment;

    @ApiModelProperty(value = "建筑面积", example = "88.00")
    @NotNull(message = "建筑面积不能为空")
    BigDecimal builtUpArea;

    @ApiModelProperty(value = "小区ID", example = "2023052267100146")
    private String communityId;

    @ApiModelProperty(value = "创建时间", example = "2024-02-27 09:54:56")
    private String createTime;

    @ApiModelProperty(value = "费用系数", example = "1.00")
    @NotNull(message = "费用系数不能为空")
    BigDecimal feeCoefficient;

    @ApiModelProperty(value = "楼层ID", example = "732024022724560551")
    private String floorId;

    @ApiModelProperty(value = "楼层编号", example = "001")
    private String floorNum;

    @ApiModelProperty(value = "层数", example = "1")
    private String layer;

    @ApiModelProperty(value = "欠费", example = "10800.00")
    BigDecimal oweAmount;

    @ApiModelProperty(value = "房间面积", example = "78.00")
    @NotNull(message = "房间面积不能为空")
    BigDecimal roomArea;

    @ApiModelProperty(value = "房间ID", example = "752024022767530558")
    private String roomId;

    @ApiModelProperty(value = "房间编号", example = "001")
    private String roomNum;

    @ApiModelProperty(value = "房间租金", example = "0.00")
    @NotNull(message = "房间租金不能为空")
    BigDecimal roomRent;

    @ApiModelProperty(value = "房间子类型", example = "120")
    private String roomSubType;

    @ApiModelProperty(value = "房间类型", example = "1010301")
    private String roomType;

    @ApiModelProperty(value = "区段", example = "1")
    private Integer section;

    @ApiModelProperty(value = "状态编码", example = "2001")
    private String state;

    @ApiModelProperty(value = "状态名称", example = "已入住")
    private String stateName;

    @ApiModelProperty(value = "数据状态", example = "0")
    private String statusCd;

    @ApiModelProperty(value = "单元ID", example = "742024022745010554")
    private String unitId;

    @ApiModelProperty(value = "单元编号", example = "001")
    private String unitNum;


    //业主字段
    @ApiModelProperty(value = "业主ID", example = "772025051466271142")
    String ownerId;

    @ApiModelProperty(value = "业主名字", example = "张三")
    String ownerName;

    @ApiModelProperty(value = "身份证号", example = "15211111111111111")
    String idCard;

    @ApiModelProperty(value = "联系人手机号", example = "17709711234")
    String link;

    //新增分页字段
    @ApiModelProperty(value = "页码", example = "1")
    Integer page;

    @ApiModelProperty(value = "每页条数", example = "10")
    Integer row;

    @ApiModelProperty(value = "总页数", example = "1")
    Integer total;

    @ApiModelProperty(value = "总记录数", example = "1")
    Integer records;
}
