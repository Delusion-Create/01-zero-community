package com.zeroone.star.project.vo.j1.menumana.menudir;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@ApiModel(value = "删除菜单组响应数据")
@Data
public class MenuCatalogDelVO {
    /**
     * 删除编号
     */
    @ApiModelProperty(value = "删除编号",example = "102022072889620013")
    private String deletedId;
    /**
     * 删除时间
     */
    @ApiModelProperty(value = "删除时间",example = "2022-07-28 21:31:15")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private LocalDateTime deleteTime;
    /**
     * 影响行数
     */
    @ApiModelProperty(value = "影响行数",example = "1")
    private Integer affectedRows;
}
