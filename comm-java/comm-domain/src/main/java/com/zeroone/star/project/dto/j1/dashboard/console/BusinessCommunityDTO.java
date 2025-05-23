package com.zeroone.star.project.dto.j1.dashboard.console;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;
import java.math.BigDecimal;
import java.time.LocalDateTime;

@Data
@AllArgsConstructor
@NoArgsConstructor
@ApiModel(value = "小区信息传输对象")
public class BusinessCommunityDTO implements Serializable {

    private static final long serialVersionUID = 1L;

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
     * 地区 X坐标
     */
    @ApiModelProperty(value = "地区 X坐标", example = "121.4737")
    private String mapX;

    /**
     * 地区 Y坐标
     */
    @ApiModelProperty(value = "地区 Y坐标", example = "31.2304")
    private String mapY;

    /**
     * 月份
     */
    @ApiModelProperty(value = "月份", example = "5")
    private Integer month;

    /**
     * 创建时间
     */
    @ApiModelProperty(value = "创建时间", example = "2025-05-22T14:35:40")
    @JsonFormat(pattern = "yyyy-MM-dd'T'HH:mm:ss", timezone = "GMT+8")
    private LocalDateTime createTime;

    /**
     * 数据状态（ADD, MOD, DEL）
     */
    @ApiModelProperty(value = "数据状态（ADD, MOD, DEL）", example = "ADD")
    private String operate;

    /**
     * 业务状态（1000:待审核, 1200:审核拒绝）
     */
    @ApiModelProperty(value = "业务状态（1000:待审核, 1200:审核拒绝）", example = "1000")
    private String state;

    /**
     * 小区面积
     */
    @ApiModelProperty(value = "小区面积", example = "50000.00")
    private BigDecimal communityArea;

    /**
     * 联系方式
     */
    @ApiModelProperty(value = "联系方式", example = "021-12345678")
    private String tel;

    /**
     * 缴费周期（月）
     */
    @ApiModelProperty(value = "缴费周期（月）", example = "12")
    private Long payFeeMonth;

    /**
     * 费用价格
     */
    @ApiModelProperty(value = "费用价格", example = "2000.00")
    private BigDecimal feePrice;

    /**
     * 客服二维码
     */
    @ApiModelProperty(value = "客服二维码", example = "https://example.com/qrcode.png")
    private String qrCode;
}