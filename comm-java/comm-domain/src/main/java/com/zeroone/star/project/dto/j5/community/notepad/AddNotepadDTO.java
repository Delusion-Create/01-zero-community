package com.zeroone.star.project.dto.j5.community.notepad;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotBlank;
import javax.validation.constraints.NotNull;
import javax.validation.constraints.Pattern;
import java.time.LocalDateTime;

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
    private String roomId;

    @ApiModelProperty(value="房间名称",example = "D-1-1001",required = true)
    private String roomName;

    @ApiModelProperty(value="业主id",example = "102022082133420005")
    private String objId;

    @ApiModelProperty(value="业主名称",example = "张三",required = true)
    private String objName;

    @ApiModelProperty(value="联系方式",example = "18909711447",required = true)
    private String link;

    @NotBlank(message = "类型不能为空")
    @ApiModelProperty(value="反馈类型",example = "1",required = true)
    private String noteType;

    @NotBlank(message ="内容信息不能为空不能为空")
    @ApiModelProperty(value="内容",example = "W",required = true)
    private String title;

    @ApiModelProperty(value="创建人id",example = "302022081574590429",required = true)
    private String createUserId;

}
