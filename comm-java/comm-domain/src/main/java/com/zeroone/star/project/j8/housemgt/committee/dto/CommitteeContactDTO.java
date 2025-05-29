package com.zeroone.star.project.j8.housemgt.committee.dto;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@ApiModel("紧急联系人")
@Data
public class CommitteeContactDTO {
    @ApiModelProperty(value = "联系人姓名", example = "李四", required = true)
    private String name;

    @ApiModelProperty(value = "与业委会成员关系", example = "父子", required = true)
    private String relName;

    @ApiModelProperty(value = "联系电话", example = "13888888888", required = true)
    private String link;

    @ApiModelProperty(value = "地址", example = "01社区01栋", required = true)
    private String address;

//    @ApiModelProperty(value = "备注", example = "老父亲", required = false)
//    private String remark;

}
