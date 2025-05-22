package com.zeroone.star.project.dto.j3.systemmanage.communitysetting;

import io.swagger.annotations.Api;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

/**
 * 字典设置数据传输对象
 */
@Data
@AllArgsConstructor
@NoArgsConstructor
@ApiModel("字典设置数据传输模型")
public class CommunitySettingKeyDTO {
    

    @ApiModelProperty(value = "表段状态码",  example = "2002")
    private String statusCd;

    @ApiModelProperty(value = "设置类型",  example = "2002")
    private String settingType;
    
    @ApiModelProperty(value = "名称",  example = "费用")
    private String name;
} 