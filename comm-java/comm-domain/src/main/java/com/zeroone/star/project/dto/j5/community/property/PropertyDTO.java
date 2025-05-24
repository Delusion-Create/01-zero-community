package com.zeroone.star.project.dto.j5.community.property;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import javax.validation.constraints.NotBlank;

/**
 * <p>
 * 描述：
 * </p>
 *
 * @author Jungle
 * @version 1.0.0
 */
@ApiModel("房屋产权数据对象")
@Data
@AllArgsConstructor
@NoArgsConstructor
public class PropertyDTO extends AddPropertyDTO {
    @ApiModelProperty(value = "房屋产权Id",example = "12323")
    private String prrId;

    @NotBlank(message = "业务Id不能为空")
    private String bId;
}
