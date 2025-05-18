package com.zeroone.star.project.dto.j4.orgmanager.scheduling;

import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

/**
 * 用于获取排班设置名称列表是进行数据传输的模型
 */
@Data
@AllArgsConstructor
@NoArgsConstructor
public class SettingNameDTO {
    private String scheduleId; //排班ID
    private String bId; //业务ID
    private String name; //班次名称
}
