package com.zeroone.star.project.dto.j5.community.mycommunity;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@Data
@ApiModel("修改我的小区数据模型")
public class MyCommunityDTO {
    @ApiModelProperty(value = "小区id",example = "2023052267100146",required = true)
    private String communityId;
    @ApiModelProperty(value = "小区名称",example = "HC演示小区3")
    private String name;
    @ApiModelProperty(value = "小区地址",example = "青海省西宁市城中区无")
    private String address;
    @ApiModelProperty(value = "小区坐标",example = "森林公园")
    private String nearbyLandmarks;
    @ApiModelProperty(value = "城市编码",example = "630103")
    private String cityCode;
    @ApiModelProperty(value = "地区X坐标",example = "101.33")
    private String mapX;
    @ApiModelProperty(value = "地区Y坐标",example = "101.33")
    private String mapY;
    @ApiModelProperty(value = "客服电话",example = "18909711443")
    private String tel;
    @ApiModelProperty(value = "小区面积",example = "0.00")
    private Double communityArea;
    @ApiModelProperty(value = "客服二维码")
    private String qrCode;
}
