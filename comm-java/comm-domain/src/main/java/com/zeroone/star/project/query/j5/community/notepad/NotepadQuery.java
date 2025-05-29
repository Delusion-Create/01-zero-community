package com.zeroone.star.project.query.j5.community.notepad;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
/**
 * <p>
 * 描述：查询业主反馈的参数
 * </p>
 * @author 人间理想
 * @since 2021-08-06
 */
@ApiModel("分页查询业主反馈")
@Data
public class NotepadQuery extends PageQuery {

    @ApiModelProperty(value="类型",example = "1")
    private String noteType;

    @ApiModelProperty(value="房间名称",example = "D-1-1001")
    private String roomName;

    @ApiModelProperty(value="状态",example = "W")
    private String state;

    @ApiModelProperty(value="创建人",example = "wuxw")
    private String createUserName;

    @ApiModelProperty(value = "业主名称",example = "张三")
    private String objName;
}
