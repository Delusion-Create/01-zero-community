package com.zeroone.star.project.query.j7.parkmanage.ownervehicle;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;


/**
 * @author 岚图
 * #Description：业主车辆查询条件
 * #Date: 2025/5/20 15:30
 */
@ApiModel("业主车辆查询条件")
@Data
public class OwnerVehicleQuery {

    @ApiModelProperty(value = "车牌号", example = "AW2222")
    private String carNumber;

    @ApiModelProperty(value = "车辆类型编码", example = "1001")
    private String carTypeCd;

    @ApiModelProperty(value = "租赁类型", example = "S")
    private String leaseType;

    @ApiModelProperty(value = "业主姓名", example = "张三")
    private String ownerName;

    @ApiModelProperty(value = "手机号", example = "19168091922")
    private String link;

    @ApiModelProperty(value = "车位编号", example = "A-101")
    private String num;

    @ApiModelProperty(value = "车位状态", example = "H")
    private String state;

    @ApiModelProperty(value = "社区ID", example = "2025051572820031", required = true)
    private String communityId;

    // 导入导出相关的字段，用于区分是导出还是其他类型的查询，或者传递其他控制参数
    @ApiModelProperty(value = "页面路径", example = "exportOwnerCar")
    private String pagePath;

    // 根据日志可能存在的其他筛选条件
    @ApiModelProperty(value = "车牌号模糊查询", example = "AW")
    private String carNumLike;

    @ApiModelProperty(value = "成员车辆模糊查询")
    private String memberCarNumLike;

    @ApiModelProperty(value = "有效状态")
    private String valid;

    // 分页参数可能在列表查询中需要，但在导出时通常不需要分页
    // @ApiModelProperty(value = "页码", example = "1")
    // private Integer page;
    // @ApiModelProperty(value = "每页记录数", example = "10")
    // private Integer row;
} 