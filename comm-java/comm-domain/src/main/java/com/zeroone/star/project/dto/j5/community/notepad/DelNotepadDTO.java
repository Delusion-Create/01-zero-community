package com.zeroone.star.project.dto.j5.community.notepad;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotBlank;

@ApiModel("添加业主反馈模型")
@Data
public class DelNotepadDTO {

    @NotBlank(message = "反馈id不能为空")
    @ApiModelProperty(value = "反馈id", example = "1928022151462490114",required = true)
    private String noteId;

    @NotBlank(message = "业主id不能为空")
    @ApiModelProperty(value = "业主id",example = "102022082133420005",required = true)
    private String objId;
}
