package com.zeroone.star.project.vo.j3.cachemanage;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.Min;
import javax.validation.constraints.NotBlank;
import java.io.Serializable;
@Data
@ApiModel(value="返回的缓存数据")
public class CacheVo implements Serializable {
    @ApiModelProperty(value="缓存ID",example = "1")
    @NotBlank(message = "ID不为空")
    private int id;
    @ApiModelProperty(value="缓存编码",example="1001")
    @NotBlank(message = "缓存编码不为空")
    @Min(1001)
    private String cacheCode;
    @ApiModelProperty(value="前台显示名称",example = "映射缓存（c_mapping表）")
    @NotBlank(message = "前台显示名称不为空")
    private String name;
}
