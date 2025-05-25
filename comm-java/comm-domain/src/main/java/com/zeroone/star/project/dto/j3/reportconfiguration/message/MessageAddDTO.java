package com.zeroone.star.project.dto.j3.reportconfiguration.message;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;
@Getter
@Setter
@ToString
@ApiModel("报表信息添加")
public class MessageAddDTO {
//    @ApiModelProperty(value = "报表组", example = "巡查报表",required = true)
//    private String groupName;

    @ApiModelProperty(value = "报表编号", example = "102022022795370086",required = true)
    private String groupId;

    @ApiModelProperty(value = "选项标题", example = "月度销售报表",required = true)
    private String title;

    @ApiModelProperty(value = "排序", example = "1",required = true)
    private Integer seq;

    @ApiModelProperty(value = "描述", example = "这是2021年11月的销售报表")
    private String remark;

}