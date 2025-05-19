package com.zeroone.star.project.dto.j5.community.notepad;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * <p>
 * 描述： 业主反馈数据传输模型
 * </p>
 *
 * @author 人间理想
 * @since 2023/5/23 14:05
 */
@ApiModel("业主反馈传输模型")
@Data
public class NotepadDTO extends AddNotepadDTO{

    @ApiModelProperty(value = "反馈id", example = "102022082133420005")
    private String noteId;

}
