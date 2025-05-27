package com.zeroone.star.project.query;

import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

import javax.validation.constraints.Min;
import javax.validation.constraints.NotBlank;

/**
 * <p>
 * 描述：分页查询父类对象
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 阿伟学长
 * @version 1.0.0
 */
@Getter
@Setter
@ToString
public class PageQuery {
    @Min(value = 1, message = "页码最小值为1")
    @ApiModelProperty(value = "查询页码", example = "1",required = true)
    private long pageIndex;

    @Min(value = 1, message = "条数最小值为1")
    @ApiModelProperty(value = "查询条数", example = "10",required = true)
    private long pageSize;

//    @ApiModelProperty(value = "组织id", example = "742023120517690335")
//    @NotBlank(message = "组织名称不能为空")
//    private String orgId;
//谁多写了个这个,前端说pageIndex和pageSize都要设置为必须字段
// 加了required和注释了下面那个PageQuery其他没改
}
