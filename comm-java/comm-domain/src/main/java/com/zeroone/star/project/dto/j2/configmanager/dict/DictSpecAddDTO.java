package com.zeroone.star.project.dto.j2.configmanager.dict;


import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

import javax.validation.constraints.NotNull;

/**
 * <p>
 * 描述：字典添加数据传输对象
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author fish
 * @version 1.0.0
 */

@Getter
@Setter
@ToString
@ApiModel("字典类型数据传输对象")
public class DictSpecAddDTO {

    @ApiModelProperty(value = "字典类型名称", example = "员工岗位",required = true)
    @NotNull(message = "不能为空")
    private String specName;

}
