package com.zeroone.star.project.vo.j3.systemmanage;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.Getter;
import lombok.Setter;

import java.io.Serializable;
import java.util.Date;


@Data
@Getter
@Setter
@ApiModel("系统配置")
public class SystemInfoVo implements Serializable {

    private static final long serialVersionUID = 1L;

    @ApiModelProperty(value = "图片地址", example = "http://example.com/image.png")
    private String imgUrl;

    @ApiModelProperty(value = "系统ID", example = "SYS001")
    private String systemId;

    @ApiModelProperty(value = "所有者标题", example = "管理员")
    private String ownerTitle;

    @ApiModelProperty(value = "默认社区ID", example = "COMM001")
    private String defaultCommunityId;

    @ApiModelProperty(value = "系统标题", example = "主系统")
    private String systemTitle;

    @ApiModelProperty(value = "系统简称", example = "SYS")
    private String systemSimpleTitle;

    @ApiModelProperty(value = "腾讯地图密钥", example = "QQ_MAP_KEY_123")
    private String qqMapKey;

    @ApiModelProperty(value = "子系统标题", example = "子系统")
    private String subSystemTitle;

    @ApiModelProperty(value = "公司名称", example = "零一科技有限公司")
    private String companyName;

    @ApiModelProperty(value = "商城地址", example = "http://mall.example.com")
    private String mallUrl;

    @ApiModelProperty(value = "所有者地址", example = "http://owner.example.com")
    private String ownerUrl;

    @ApiModelProperty(value = "物业地址", example = "http://property.example.com")
    private String propertyUrl;

    @ApiModelProperty(value = "Logo地址", example = "http://example.com/logo.png")
    private String logoUrl;

    @ApiModelProperty(value = "物业标题", example = "物业管理")
    private String propertyTitle;

    @ApiModelProperty(value = "创建时间", example = "2023-01-01T00:00:00Z")
    private Date createTime;

    @ApiModelProperty(value = "数据状态，详细参考c_status表，S 保存，0, 在用 1失效", example = "0")
    private String statusCd = "0";
}
