package com.zeroone.star.project.dto.j5.community.publicity;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * ClassName: Publicity
 * Package: com.zeroone.star.project.query.j5.community.publicity
 * Description:
 *
 * @Author 贾东伟
 * @Create 2025/5/20 21:05
 * @Version 1.0
 */
@ApiModel("公示列表传输模型")
@Data
public class PublicityDTO {

    @ApiModelProperty(value="公示标题", example = "财务公开1",required = true)
    private  String title;

}
