package com.zeroone.star.project.dto.j5.community.property;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.Value;

/**
 * <p>
 * 描述：房屋产权数据传输模型
 * </p>
 *
 * @author 苏坡man
 */
@ApiModel("房屋产权传输模型")
@Data
public class PropertyDTO extends AddPropertyDTO{


    @ApiModelProperty(value="房屋产权ID", example = "102022122430650861",required = true)
    private  String prrId;




}
