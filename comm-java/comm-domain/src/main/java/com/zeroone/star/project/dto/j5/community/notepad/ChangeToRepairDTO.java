package com.zeroone.star.project.dto.j5.community.notepad;

import com.zeroone.star.project.dto.PageDTO;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.util.List;


@ApiModel("反馈受理任务转报修单DTO ")
@Data
public class ChangeToRepairDTO  {

    @ApiModelProperty(value = "报修ID", example = "822025051904210009")
    private String repairId;

    @ApiModelProperty(value = "报修类型", example = "102024021885971825")
    private String repairType;

    @ApiModelProperty(value = "报修名称", example = "测试")
    private String repairName;

    @ApiModelProperty(value = "联系电话", example = "18049392222")
    private String tel;

    @ApiModelProperty(value = "预约时间", example = "2025-05-19 11:21:07")
    private String appointmentTime;

    @ApiModelProperty(value = "内容描述", example = "====")
    private String context;

    @ApiModelProperty(value = "报修类型", example = "004")
    private String repairObjType;

    @ApiModelProperty(value = "报修房间ID", example = "752024021954542993")
    private String repairObjId;

    @ApiModelProperty(value = "报修房间名称", example = "1-1-2")
    private String repairObjName;

    @ApiModelProperty(value = "报修渠道", example = "T")
    private String repairChannel;

    @ApiModelProperty(value = "笔记ID", example = "102025051439860020")
    private String noteId;

    @ApiModelProperty(value = "报修类型列表", example = "")
    private List<RepairTypeDTO> repairSettings;

    @ApiModelProperty(value = "社区ID", example = "2023052267100146")
    private String communityId;
}
