package com.zeroone.star.project.dto.j1.menumana.menudir;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@ApiModel(value = "删除菜单组请求参数")
@Data
@AllArgsConstructor
@NoArgsConstructor
public class MenuCatalogDelDTO {
    /**
     * 编号
     */
    @ApiModelProperty(value = "编号",example = "102022072889620013",required = true)
    private String caId;
}
