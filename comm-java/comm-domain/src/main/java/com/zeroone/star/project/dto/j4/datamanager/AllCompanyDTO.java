package com.zeroone.star.project.dto.j4.datamanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.util.List;

/**
 * 物业公司信息
 * @author: 叶落孤城
 */
@ApiModel("物业公司信息")
@Data
public class AllCompanyDTO {

    @ApiModelProperty(value = "地址")
    private String address;

    @ApiModelProperty(value = "公司名称")
    private String corporation;

    @ApiModelProperty(value = "创建时间")
    private String createTime;

    @ApiModelProperty(value = "成立时间")
    private String foundingTime;

    @ApiModelProperty(value = "地图X坐标")
    private Double mapX;

    @ApiModelProperty(value = "地图Y坐标")
    private Double mapY;

    @ApiModelProperty(value = "名称")
    private String name;

    @ApiModelProperty(value = "页码")
    private Integer page;

    @ApiModelProperty(value = "记录列表")
    private List<?> records;

    @ApiModelProperty(value = "行号")
    private Integer row;

    @ApiModelProperty(value = "状态")
    private String state;

    @ApiModelProperty(value = "状态代码")
    private String statusCd;

    @ApiModelProperty(value = "门店ID")
    private String storeId;

    @ApiModelProperty(value = "门店类型代码")
    private String storeTypeCd;

    @ApiModelProperty(value = "门店类型名称")
    private String storeTypeName;

    @ApiModelProperty(value = "电话")
    private String tel;

    @ApiModelProperty(value = "总记录数")
    private Integer total;

    @ApiModelProperty(value = "用户ID")
    private String userId;
}
