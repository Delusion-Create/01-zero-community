package com.zeroone.star.project.dto.j2.configmanager.sys.dictionary;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * <p>
 * 菜单目录数据传输模型
 * </p>
 *
 * @author wp
 * @since 2023-05-29
 */
@Data
@ApiModel("菜单目录数据传输模型")
public class TDictDTO extends AddTDictDTO{
    @ApiModelProperty(value = "id", example = "1",
            required = true)
    private Integer id;
}
