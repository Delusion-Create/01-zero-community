package com.zeroone.star.project.dto.j5.community.notepad;


import com.zeroone.star.project.dto.PageDTO;
import io.swagger.annotations.ApiModel;
import lombok.Data;

import java.util.List;

@ApiModel("查询跟进记录VO (条件 + 分页)")
@Data
public class ListNotepadDetailDTO extends PageDTO<NotepadDetailDTO> {


    private List<NotepadDetailDTO> data;

}

