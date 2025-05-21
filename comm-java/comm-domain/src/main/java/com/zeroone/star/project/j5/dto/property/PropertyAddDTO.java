package com.zeroone.star.project.j5.dto.property;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Builder;
import lombok.Data;
import lombok.NoArgsConstructor;
import org.hibernate.validator.constraints.Length;
import org.springframework.validation.annotation.Validated;

import javax.validation.constraints.NotBlank;
import javax.validation.constraints.Size;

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

    @NotBlank(message = "姓名不允许为空")
    @ApiModelProperty(value = "姓名",example = "Jungle")
    private String name;

    @NotBlank(message = "业务Id不能为空")
    @ApiModelProperty(value = "业务Id",example = "232")
    private String bId;

    @NotBlank(message = "房屋Id不能为空")
    @ApiModelProperty(value = "房屋Id",example = "505")
    private String roomId;

    @NotBlank(message = "联系方式不能为空")
    @ApiModelProperty(value = "联系方式",example = "13452452141")
    private String link;

    @Length(min = 18,max = 18,message = "身份证号为18位")
    @ApiModelProperty(value = "身份证号",example = "111222333444556566")
    private String idCard;

    @NotBlank(message = "地址不能为空")
    @ApiModelProperty(value = "地址",example = "北京中路999号")
    private String address;

    @NotBlank(message = "小区Id不能为空")
    @ApiModelProperty(value = "小区Id",example = "23422")
    private String communityId;

    @NotBlank(message = "楼栋编号不能为空")
    @ApiModelProperty(value = "楼栋编号",example = "一号楼")
    private String floorNum;

    @NotBlank(message = "楼号Id不能为空")
    @ApiModelProperty(value = "楼号Id",example = "1311")
    private String floorId;

    @NotBlank(message = "单元编号不能为空")
    @ApiModelProperty(value = "单元编号",example = "一单元")
    private String unitNum;

    @NotBlank(message = "房屋编号不能为空")
    @ApiModelProperty(value = "房屋编号",example = "一号房")
    private String roomNum;

    @NotBlank(message = "材料类型不能为空")
    @ApiModelProperty(value = "材料类型",example = "身份证")
    private String securities;

    @ApiModelProperty(value = "是否缴费",example = "未缴费")
    private String isTrue;

    @NotBlank(message = "数据状态不能为空")
    @ApiModelProperty(value = "数据状态",example = "1")
    private String statusCd;

}
