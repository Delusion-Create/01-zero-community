package com.zeroone.star.project.query.j5.info.communityinfo;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * <p>
 * 描述：数据管理——城市地名列表查询接口模型
 * </p>
 * @author yuezi
 * @version 1.0.0
 */
@ApiModel("城市地名列表查询接口模型")
@Data
public class CityAreaQuery {
    @ApiModelProperty(value = "需要获取的区域级别，101 省级 202 市州 303 区县", example = "202")
    private String areaLevel;

    @ApiModelProperty(value = "需要获取的区域的父级城市编码，省级的父级为0", example = "120000")
    private String parentAreaCode;
}
