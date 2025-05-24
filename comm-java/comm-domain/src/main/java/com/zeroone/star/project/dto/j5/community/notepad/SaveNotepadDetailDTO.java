package com.zeroone.star.project.dto.j5.community.notepad;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@ApiModel("添加跟进记录DTO")
@Data
public class SaveNotepadDetailDTO  {

    @ApiModelProperty(value = "社区Id" , example = "2023052267100146")
    private String communityId;
    @ApiModelProperty(value = "反馈业务受理进度主表Id" , example = "102025051439860020")
    private String noteId;
    @ApiModelProperty(value = "反馈业务受理进度内容" , example = "已确定业务受理日期...")
    private String content;
    @ApiModelProperty(value = "反馈是否完成 (W-完成 F-跟进中)" , example = "W")
    private String state;


}
