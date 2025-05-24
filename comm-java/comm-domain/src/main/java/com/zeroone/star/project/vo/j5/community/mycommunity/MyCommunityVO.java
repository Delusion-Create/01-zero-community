package com.zeroone.star.project.vo.j5.community.mycommunity;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@Data
@ApiModel("我的小区数据展示模型")
public class MyCommunityVO {
    @ApiModelProperty(value = "小区名称",example = "物联网同步小区")
    private String name;
    @ApiModelProperty(value = "小区编码",example = "2024012252790005")
    private String communityId;
    @ApiModelProperty(value = "小区所在的省份",example = "河北省")
    private String communityProvince;
    @ApiModelProperty(value = "小区所在的市",example = "秦皇岛市")
    private String communityCity;
    @ApiModelProperty(value = "小区所在的区/县",example = "北戴河区")
    private String communityCounty;
    @ApiModelProperty(value = "小区面积",example = "0.00")
    private Double communityArea;
    @ApiModelProperty(value = "客服电话",example = "18966665555")
    private String tel;
    @ApiModelProperty(value = "开始时间",example = "2024-01-22 15:06:31")
    private LocalDateTime startTime;
    @ApiModelProperty(value = "结束时间",example = "2024-01-22 15:06:31")
    private LocalDateTime endTime;
    @ApiModelProperty(value = "状态",example = "入住成功")
    private String status;
}
