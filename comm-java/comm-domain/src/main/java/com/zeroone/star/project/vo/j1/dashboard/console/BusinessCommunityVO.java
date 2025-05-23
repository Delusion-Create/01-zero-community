package com.zeroone.star.project.vo.j1.dashboard.console;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@Data
@ApiModel(value = "小区信息视图对象")
public class BusinessCommunityVO {

    /**
     * 小区ID
     */
    @ApiModelProperty(value = "小区ID", example = "C001")
    private String communityId;

    /**
     * 小区名称
     */
    @ApiModelProperty(value = "小区名称", example = "幸福小区")
    private String name;

    /**
     * 小区地址
     */
    @ApiModelProperty(value = "小区地址", example = "上海市浦东新区XX路123号")
    private String address;

    /**
     * 城市编码
     */
    @ApiModelProperty(value = "城市编码", example = "021")
    private String cityCode;

    /**
     * 地标描述
     */
    @ApiModelProperty(value = "地标描述", example = "近地铁站")
    private String nearbyLandmarks;

    /**
     * 地区坐标（X, Y）
     */
    @ApiModelProperty(value = "地区坐标（X, Y）", example = "121.4737,31.2304")
    private String mapCoordinates;

    /**
     * 创建时间
     */
    @ApiModelProperty(value = "创建时间", example = "2025-05-22T14:35:40")
    @JsonFormat(pattern = "yyyy-MM-dd'T'HH:mm:ss", timezone = "GMT+8")
    private LocalDateTime createTime;

    /**
     * 小区面积（单位：平方米）
     */
    @ApiModelProperty(value = "小区面积（单位：平方米）", example = "50000.00")
    private String formattedArea;

    /**
     * 联系方式
     */
    @ApiModelProperty(value = "联系方式", example = "021-12345678")
    private String tel;

    /**
     * 缴费周期描述（如“每月”、“每季度”）
     */
    @ApiModelProperty(value = "缴费周期描述", example = "每月")
    private String payFeeCycleDesc;

    /**
     * 费用价格（单位：元）
     */
    @ApiModelProperty(value = "费用价格（单位：元）", example = "2000.00")
    private String formattedFeePrice;

    /**
     * 客服二维码 URL
     */
    @ApiModelProperty(value = "客服二维码 URL", example = "https://example.com/qrcode.png")
    private String qrCodeUrl;
}