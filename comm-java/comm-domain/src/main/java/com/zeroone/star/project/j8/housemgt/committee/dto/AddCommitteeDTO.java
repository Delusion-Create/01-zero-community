package com.zeroone.star.project.j8.housemgt.committee.dto;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.util.List;

/**
 * 添加业委会数据传输模型
 */
@ApiModel("添加业委会")
@Data
public class AddCommitteeDTO {

    @ApiModelProperty(value = "姓名", example = "张三", required = true)
    private String name;

    @ApiModelProperty(value = "性别", example = "B", required = true)
    private String sex;

    @ApiModelProperty(value = "联系方式", example = "13333333333", required = true)
    private String link;

    @ApiModelProperty(value = "身份证号", example = "420403199911117323", required = true)
    private String idCard;

    @ApiModelProperty(value = "地址", example = "01社区01栋", required = true)
    private String address;

    @ApiModelProperty(value = "职位", example = "保安", required = true)
    private String position;

    @ApiModelProperty(value = "岗位", example = "保安", required = true)
    private String post;

    @ApiModelProperty(value = "岗位描述", example = "负责小区门口安全巡逻", required = false)
    private String postDesc;

    @ApiModelProperty(value = "任职时间", example = "2022", required = true)
    private String appointTime;

    @ApiModelProperty(value = "任期", example = "1", required = true)
    private String curTime;

    @ApiModelProperty(value = "状态", example = "1000", required = true)
    private String state;

    @ApiModelProperty(value = "备注", example = "无", required = false)
    private String remark;

    //@ApiModelProperty(value = "所属社区", example = "2024022655510404", required = false)
//    private String communityId;

    @ApiModelProperty(value = "紧急联系人列表", required = false)
    private List<CommitteeContactDTO> contacts;

}
