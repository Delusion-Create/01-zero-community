package com.zeroone.star.project.dto.j3.merchantmanage.admin;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * 状态信息传输模型
 *
 * @author wyr on 2025/5/19
 */
@Data
@ApiModel("状态信息传输模型")
public class UpdateStatusDTO {
    @ApiModelProperty(value = "管理员ID", example = "302024021945972511")
    private String userId;
    /**
     * 状态
     * 40081 正常登录
     * 40082 限制登录
     */
    @ApiModelProperty(value = "状态", example = "40081")
    private String status;
}
