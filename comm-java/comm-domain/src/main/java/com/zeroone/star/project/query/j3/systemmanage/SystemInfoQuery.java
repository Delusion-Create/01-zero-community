package com.zeroone.star.project.query.j3.systemmanage;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.Getter;
import lombok.Setter;

import java.io.Serializable;

@ApiModel("系统配置")
@Getter
@Setter
public class SystemInfoQuery extends PageQuery implements Serializable {

    @ApiModelProperty(value = "图片地址", example = "")
    private String imgUrl;
    @ApiModelProperty(value = "系统ID", example = "")
    private String systemId;
    @ApiModelProperty(value = "所有者标题", example = "")
    private String ownerTitle;
    @ApiModelProperty(value = "默认社区ID", example = "")
    private String defaultCommunityId;
    @ApiModelProperty(value = "系统标题", example = "")
    private String systemTitle;

    @ApiModelProperty(value = "QQ地图密钥", example = "")
    private String qqMapKey;
    @ApiModelProperty(value = "子系统标题", example = "")
    private String subSystemTitle;
    @ApiModelProperty(value = "公司名称", example = "")
    private String companyName;
    @ApiModelProperty(value = "商城地址", example = "")
    private String mallUrl;

    @ApiModelProperty(value = "Logo地址", example = "")
    private String logoUrl;
    @ApiModelProperty(value = "物业标题", example = "")
    private String propertyTitle;

    @ApiModelProperty(value = "状态编码", example = "0")
    private String statusCd = "0";
}
