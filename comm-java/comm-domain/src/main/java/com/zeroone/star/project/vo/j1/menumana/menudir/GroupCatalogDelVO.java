package com.zeroone.star.project.vo.j1.menumana.menudir;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@ApiModel(value = "删除对应菜单组响应参数")
@Data
public class GroupCatalogDelVO {
    /**
     * 删除菜单组目录编号
     */
    @ApiModelProperty(value = "删除菜单组目录编号",example = "102022022662880029")
    private String deletedGcId;
    /**
     * 删除时间
     */
    @ApiModelProperty(value = "删除时间",example = "2022-07-28 21:31:15")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private LocalDateTime deleteTime;
}
