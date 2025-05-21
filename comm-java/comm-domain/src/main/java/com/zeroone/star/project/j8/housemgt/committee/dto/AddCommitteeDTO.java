package com.zeroone.star.project.j8.housemgt.committee.dto;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * 添加业委会数据传输模型
 */
@ApiModel("添加业委会")
@Data
public class AddCommitteeDTO {

    @ApiModelProperty(value = "姓名", example = "张三", required = true)
    private String name;

    @ApiModelProperty(value = "性别", example = "男", required = true)
    private String gender;

    @ApiModelProperty(value = "电话", example = "13333333333", required = true)
    private String phone;

    @ApiModelProperty(value = "身份证号", example = "420403199911117323", required = true)
    private String idCard;

    @ApiModelProperty(value = "地址", example = "01社区01栋", required = true)
    private String address;

    @ApiModelProperty(value = "职位", example = "保安", required = true)
    private String position;

    @ApiModelProperty(value = "岗位", example = "保安", required = true)
    private String post;

    @ApiModelProperty(value = "届期", example = "2021", required = true)
    private Integer period;

    @ApiModelProperty(value = "任期（年）", example = "2", required = true)
    private Integer term;

    @ApiModelProperty(value = "状态", example = "在职", required = true)
    private String status;

    @ApiModelProperty(value = "岗位描述", example = "负责小区门口安全巡逻", required = false)
    private String postDesc;

    @ApiModelProperty(value = "备注", example = "无", required = false)
    private String remark;
}
