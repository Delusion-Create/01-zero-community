package com.zeroone.star.project.dto.j3.reportconfiguration.message;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@Data
@ApiModel("报表信息添加")
public class MessageAddDTO {

    @ApiModelProperty(value = "组编号", example = "GROUP_20210001")
    private String groupId;

    @ApiModelProperty(value = "选项标题", example = "月度销售报表")
    private String title;

    @ApiModelProperty(value = "排序", example = "1")
    private Integer seq;

    @ApiModelProperty(value = "描述", example = "这是2021年11月的销售报表")
    private String remark;

    @ApiModelProperty(value = "创建时间", example = "2021-11-12 10:00:00")
    private LocalDateTime createTime;

    @ApiModelProperty(value = "数据状态", example = "1", notes = "1-有效, 0-无效")
    private String statusCd;
}
