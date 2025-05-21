package com.zeroone.star.project.vo.j5.community.property;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;
import org.hibernate.validator.constraints.Length;

import javax.validation.constraints.NotBlank;

/**
 * <p>
 * 描述：
 * </p>
 *
 * @author Jungle
 * @version 1.0.0
 */
@ApiModel("房屋产权显示对象")
@Data
@AllArgsConstructor
@NoArgsConstructor
public class PropertyVO {
    @ApiModelProperty(value = "房屋产权Id",example = "12323")
    @NotBlank(message = "房屋产权Id不能为空")
    private String prr_id;

    @NotBlank(message = "姓名不能为空")
    @ApiModelProperty(value = "姓名",example = "Jungle")
    private String name;

    @NotBlank(message = "房屋Id不能为空")
    @ApiModelProperty(value = "房屋Id",example = "505")
    private String roomId;

    @NotBlank(message = "联系方式不能为空")
    @ApiModelProperty(value = "联系方式",example = "13452452141")
    private String link;

    @Length(min = 18,max = 18,message = "身份证号为18位")
    @ApiModelProperty(value = "身份证号",example = "20492304233041")
    private String idCard;

    @NotBlank(message = "地址不能为空")
    @ApiModelProperty(value = "地址",example = "北京中路999号")
    private String address;

    @NotBlank(message = "楼栋编号不能为空")
    @ApiModelProperty(value = "楼栋编号",example = "4号楼")
    private String floorNum;

    @NotBlank(message = "楼号Id不能为空")
    @ApiModelProperty(value = "楼号Id",example = "1311")
    private String floorId;

    @NotBlank(message = "单元编号不能为空")
    @ApiModelProperty(value = "单元编号",example = "一单元")
    private String unitNum;

    @NotBlank(message = "房屋编号不能为空")
    @ApiModelProperty(value = "房屋编号",example = "N好放")
    private String roomNum;

    @NotBlank(message = "材料类型不能为空")
    @ApiModelProperty(value = "材料类型",example = "身份证")
    private String securities;


    @ApiModelProperty(value = "是否缴费",example = "已缴费")
    private String isTrue;

    @NotBlank(message = "数据状态不能为空")
    @ApiModelProperty(value = "数据状态",example = "1")
    private String statusCd;
}
