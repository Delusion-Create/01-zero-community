package com.zeroone.star.project.j2.config;

import com.zeroone.star.project.dto.j2.config.AddConfigDTO;
import com.zeroone.star.project.dto.j2.config.ConfigDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * <p>
 * 描述：配置项接口
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Laceration
 * @version 1.0.0
 */
public interface ConfigApis {
    /**
     * 添加配置项
     * @param addConfigDTO 添加配置项数据对象
     * @return 添加结果
     */
    JsonVO<String> addConfig(AddConfigDTO addConfigDTO);

    /**
     * 修改配置项
     * @param configDTO 修改配置项数据对象
     * @return 修改结果
     */
    JsonVO<String> modifyConfig(ConfigDTO configDTO);

    /**
     * 删除配置项
     * @param id 配置项编号
     * @return 删除结果
     */
    JsonVO<String> removeConfig(String id);
}
