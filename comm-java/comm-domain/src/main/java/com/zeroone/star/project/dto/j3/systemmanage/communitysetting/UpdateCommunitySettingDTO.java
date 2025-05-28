package com.zeroone.star.project.dto.j3.systemmanage.communitysetting;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@Data
@AllArgsConstructor
@NoArgsConstructor
@ApiModel("提交配置项修改值模型")
public class UpdateCommunitySettingDTO {

    @ApiModelProperty(value = "小区编号",  example = "2023052267100146")
    private String communityId;

    @ApiModelProperty(value = "主键ID",  example = "362021102061720025", required = true)
    private String csId;

    @ApiModelProperty(value = "设置值",  example = "061", required = true)
    private String settingValue;

    @ApiModelProperty(value = "设置类型",  example = "2002")
    private String settingType;
}
