package com.zeroone.star.project.dto.j5.community.notepad;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotBlank;
import javax.validation.constraints.NotNull;
import javax.validation.constraints.Pattern;

/**
 * <p>
 * 添加业主反馈模型
 * </p>
 *
 * @author 人间理想
 * @since 2023-07-04
 */
@ApiModel("添加业主反馈模型")
@Data
public class AddNotepadDTO {

    @ApiModelProperty(value="房间id",example = "752022082030880010",required = true)
    @NotBlank
    private String roomId;

    @ApiModelProperty(value="房间名称",example = "D-1-1001",required = true)
    private String roomName;

    @ApiModelProperty(value="业主名称",example = "张三",required = true)
    private String objName;

    @ApiModelProperty(value="联系方式",example = "18909711447",required = true)
    @Pattern(regexp = "^1[3-9]\\d{8}$",message = "请输入正确的手机号")
    private String link;

    @ApiModelProperty(value="反馈类型",example = "其他",required = true)
    private String noteType;

    @NotNull
    @ApiModelProperty(value="内容",example = "报修",required = true)
    private String title;

    @ApiModelProperty(value="创建人id",example = "1",required = true)
    private String createUserId;

}
