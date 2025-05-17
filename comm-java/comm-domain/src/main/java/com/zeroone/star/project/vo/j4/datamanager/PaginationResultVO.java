package com.zeroone.star.project.vo.j4.datamanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.io.Serializable;
import java.util.List;

@Data
@ApiModel(value = "分页查询返回结果")
public class PaginationResultVO<T> implements Serializable {

    @ApiModelProperty(value = "总记录数")
    private Integer totalCount;

    @ApiModelProperty(value = "当前页码")
    private Integer pageNo;

    @ApiModelProperty(value = "每页大小")
    private Integer pageSize;

    @ApiModelProperty(value = "总页数")
    private Integer pageTotal;

    @ApiModelProperty(value = "数据列表")
    private List<T> list;
}
