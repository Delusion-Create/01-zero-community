package com.zeroone.star.project.dto.j6.contractmanagement.contractmodification;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

import java.math.BigDecimal;

/**
 * <p>
 * 合同房间数据传输对象
 * </p>
 * @author RC
 * @since 2025-5-19
 */

@Getter
@Setter
@ToString
@ApiModel("合同房间数据传输对象")
public class ContractRoomDTO {

    @ApiModelProperty(value = "房间ID", example = "752025042300391401")
    private String roomId;

    @ApiModelProperty(value = "房间名称", example = "7-0-11")
    private String roomName;

    @ApiModelProperty(value = "房间编号", example = "11")
    private String roomNum;

    @ApiModelProperty(value = "合同ID", example = "812025052382310986")
    private String contractId;

    @ApiModelProperty(value = "小区ID", example = "2025041251140067")
    private String communityId;

    @ApiModelProperty(value = "单元ID", example = "742025042303981400")
    private String unitId;

    @ApiModelProperty(value = "单元编号", example = "0")
    private String unitNum;

    @ApiModelProperty(value = "楼层ID", example = "732025042205851231")
    private String floorId;

    @ApiModelProperty(value = "楼层号", example = "7")
    private String floorNum;

    @ApiModelProperty(value = "层（如地上、地下）", example = "1")
    private String layer = "1";

    @ApiModelProperty(value = "板块/区域", example = "1")
    private String section = "1";

    @ApiModelProperty(value = "房号", example = "10101")
    private String apartment;

    @ApiModelProperty(value = "建筑面积", example = "2.00")
    private BigDecimal builtUpArea;

    @ApiModelProperty(value = "使用面积", example = "1.00")
    private BigDecimal roomArea;

    @ApiModelProperty(value = "单位面积租金", example = "1.00")
    private BigDecimal roomRent;

    @ApiModelProperty(value = "楼层总面积", example = "7200.00")
    private BigDecimal floorArea;

    @ApiModelProperty(value = "租金系数", example = "1.00")
    private BigDecimal feeCoefficient = BigDecimal.valueOf(1.00);

    @ApiModelProperty(value = "房间类型", example = "2020602")
    private String roomType;

    @ApiModelProperty(value = "房间子类型", example = "120")
    private String roomSubType;

    @ApiModelProperty(value = "房间子类型名称", example = "办公室")
    private String roomSubTypeName = "办公室";

    @ApiModelProperty(value = "状态", example = "2002")
    private String state;

    @ApiModelProperty(value = "状态名称", example = "未销售")
    private String stateName = "未销售";

    @ApiModelProperty(value = "状态码（业务用）", example = "0")
    private String statusCd;

    @ApiModelProperty(value = "店铺ID", example = "102025040775320034")
    private String storeId;

    @ApiModelProperty(value = "备注", example = "")
    private String remark;

    @ApiModelProperty(value = "CR ID（可能用于扩展）", example = "282025052835970006")
    private String crId;

    @ApiModelProperty(value = "用户ID", example = "-1")
    private String userId = "-1";

    @ApiModelProperty(value = "员工ID", example = "")
    private String staffName;
}
