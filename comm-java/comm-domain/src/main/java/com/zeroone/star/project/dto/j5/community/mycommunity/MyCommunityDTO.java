package com.zeroone.star.project.dto.j5.community.mycommunity;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@Data
@ApiModel("修改我的小区数据模型")
public class MyCommunityDTO {
    @ApiModelProperty(value = "小区编码",example = "2024012252790005",required = true)
    private String communityId;
    @ApiModelProperty(value = "小区名称",example = "物联网同步小区")
    private String name;
    @ApiModelProperty(value = "小区地址",example = "河北省秦皇岛市北戴河区无")
    private String address;
    @ApiModelProperty(value = "小区坐标",example = "森林公园")
    private String nearbyLandmarks;
    @ApiModelProperty(value = "城市编码",example = "130304")
    private String cityCode;
    @ApiModelProperty(value = "地区X坐标",example = "101.33")
    private String mapX;
    @ApiModelProperty(value = "地区Y坐标",example = "101.33")
    private String mapY;
    @ApiModelProperty(value = "客服电话",example = "18966665555")
    private String tel;
    @ApiModelProperty(value = "小区面积",example = "0.00")
    private Double communityArea;
    @ApiModelProperty(value = "客服二维码")
    private String qrCode;
}
