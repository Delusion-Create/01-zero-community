package com.zeroone.star.project.dto.j5.community.notepad;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@ApiModel("业务受理-详细内容表DTO")
@Data
public class NotepadDetailDTO  {

    @ApiModelProperty(value = "id", example = "102022082131680011")
    private String detailId;

    @ApiModelProperty(value = "业务反馈主表Id", example = "102022082170410008")
    private String noteId;

    @ApiModelProperty(value = "跟进内容", example = "已处理完成 爱你")
    private String content;

    @ApiModelProperty(value = "登记人(受理人)ID", example = "302022081574590429")
    private String createUserId;

    @ApiModelProperty(value = "登记人(受理人)名称", example = "wuxw")
    private String createUserName;

    @ApiModelProperty(value = "创建时间", example = "2022-08-21 18:07:01")
    private java.util.Date createTime;

    @ApiModelProperty(value = "数据状态，详细参考c_status表，S 保存，0 在用，1 失效", example = "1")
    private String statusCd;


    private String page;


    private String records;


    private String row;


    private String total;

}