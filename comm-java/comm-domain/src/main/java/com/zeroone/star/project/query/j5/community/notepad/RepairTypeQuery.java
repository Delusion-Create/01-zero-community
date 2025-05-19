package com.zeroone.star.project.query.j5.community.notepad;


import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;

@ApiModel("查询该小区可以报修类型Query")
public class RepairTypeQuery extends PageQuery {


    @ApiModelProperty(value = "社区id" , example = "2023052267100146")
    private String communityId;
    @ApiModelProperty(value = "是否公共区" , example = "F")
    private String publicArea;

}
