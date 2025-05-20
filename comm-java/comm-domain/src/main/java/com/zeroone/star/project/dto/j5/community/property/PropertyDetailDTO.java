package com.zeroone.star.project.dto.j5.community.property;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * <p>
 * 描述：房屋产权详情数据模型
 * </p>
 *
 * @author 苏坡man
 */
@ApiModel("房屋产权详情模型")
@Data
public class PropertyDetailDTO extends PropertyDTO {
    @ApiModelProperty(value="产权登记详情身份证", example = "112022122438600864",required = true)
    private  String prrrId;

    @ApiModelProperty(value="材料类型", example = "001",required = true)
    private  String security;//00sec1身份证,002购房合同,003维修基金,004契税

    @ApiModelProperty(value="是否缴费", example = "是",required = true)
    private  boolean isTrue;

    @ApiModelProperty(value="图片", example = "img/20240218/5c124f9c-9e57-479e-a513-572e7f6a2cef.jpg",required = true)
    private  String image;

    @ApiModelProperty(value="创建时间", example = "2022-12-24 16:16:45",required = true)
    private  String createTime;

    @ApiModelProperty(value="操作", example = "MOD")
    private  String modify;
}
