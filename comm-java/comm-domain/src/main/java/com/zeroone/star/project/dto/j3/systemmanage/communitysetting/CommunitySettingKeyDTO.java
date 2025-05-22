package com.zeroone.star.project.dto.j3.systemmanage.communitysetting;

import io.swagger.annotations.Api;
import io.swagger.annotations.ApiModel;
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
    
    /**
     * 字典表状态码
     */
    private String statusCd;
    
    /**
     * 设置类型
     */
    private String settingType;
    
    /**
     * 字典表名称
     */
    private String name;
} 