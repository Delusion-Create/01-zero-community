package com.zeroone.star.project.dto.j3.reportconfiguration.component;

import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.util.List;

/**
 * @ClassName RCCCDeletDTO
 * @Description 删除ids
 * @Author 丁香与醋栗
 * @Date 2025/5/19 16:34
 * @Version 1.0
 * @describe:
 */
@AllArgsConstructor
@NoArgsConstructor
@Data
public class RCCCDeleteDTO {

    private List<String> ids;
}
