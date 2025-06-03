package com.zeroone.star.project.dto.j5.community.property;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiParam;
import lombok.Data;

/**
 * <p>
 * 描述：
 * </p>
 *
 * @author Jungle
 * @version 1.0.0
 */
@ApiModel("审核房屋产权数据对象")
@Data
public class PropertyCheckDTO {

    @ApiParam(value = "产权登记Id", example = "1928758838526349312", required = true)
    private String prrId;

    @ApiParam(value = "审核状态", example = "1", required = true)
    private String state;

    @ApiParam(value = "备注", example = "房屋产权")
    private String remark;

    @ApiParam(value = "房屋Id",example = "2023052267100146", required = true)
    private String roomId;
}
