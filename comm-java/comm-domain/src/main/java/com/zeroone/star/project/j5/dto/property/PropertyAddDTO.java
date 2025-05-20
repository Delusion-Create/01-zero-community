package com.zeroone.star.project.j5.dto.property;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import javax.validation.constraints.NotBlank;

/**
 * <p>
 * 描述：
 * </p>
 *
 * @author Jungle
 * @version 1.0.0
 */
@ApiModel("添加房屋产权数据对象")
@Data
@AllArgsConstructor
@NoArgsConstructor
public class PropertyAddDTO {
    @ApiModelProperty(value = "房屋产权Id",example = "12323")
    @NotBlank(message = "不能为空")
    private String prrId;

    @ApiModelProperty(value = "姓名",example = "Jungle")
    private String name;

    @ApiModelProperty(value = "业务Id",example = "232")
    private String bId;

    @ApiModelProperty(value = "房屋Id",example = "505")
    private String roomId;

    @ApiModelProperty(value = "联系方式",example = "13452452141")
    private String link;

    @ApiModelProperty(value = "身份证号",example = "20492304233041")
    private String idCard;

    @ApiModelProperty(value = "地址",example = "北京中路999号")
    private String address;

    @ApiModelProperty(value = "小区Id",example = "23422")
    private String communityId;

    @ApiModelProperty(value = "楼栋编号",example = "一号楼")
    private String floorNum;

    @ApiModelProperty(value = "楼号Id",example = "1311")
    private String floorId;

    @ApiModelProperty(value = "单元编号",example = "一单元")
    private String unitNum;

    @ApiModelProperty(value = "房屋编号",example = "一号房")
    private String roomNum;

    @ApiModelProperty(value = "材料类型",example = "身份证")
    private String securities;

    @ApiModelProperty(value = "是否缴费",example = "已缴费")
    private String isTrue;

    @ApiModelProperty(value = "数据状态",example = "1")
    private String statusCd;
}
