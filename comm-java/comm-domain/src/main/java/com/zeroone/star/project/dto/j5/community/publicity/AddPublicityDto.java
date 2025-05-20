package com.zeroone.star.project.dto.j5.community.publicity;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotBlank;
import java.util.List;

/**
 * @description: 添加公示dto
 * @author: yu
 * @data 2025年05月20日 09:19
 */


@ApiModel(description = "新增公示DTO")
@Data
public class AddPublicityDto extends PublicityBaseDto {

    @ApiModelProperty(value = "创建人ID", example = "30202305221014327189000174")
    private String createUserId;

    @ApiModelProperty(value = "创建人名称", example = "HC演示物业2")
    private String createUserName;

}
