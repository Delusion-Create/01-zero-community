package com.zeroone.star.systemmanage.dto;

import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

/**
 * 字典设置数据传输对象
 */
@Data
@AllArgsConstructor
@NoArgsConstructor
public class DictSettingDTO {
    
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