package com.zeroone.star.project.query.j5.community.property;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.Pattern;

/**
 * <p>
 * 描述：查询房屋产权列表的参数
 * </p>
 * @author 苏坡man
 */
@ApiModel("分页查询房屋产权列表")
@Data
public class PropertyQuery extends PageQuery {

    @ApiModelProperty(value="房屋ID", example = "752022121911900401",required = true)
    @Pattern(regexp = "\\d{18}",message = "房屋ID必须是18位纯数字")
    private  String roomId;

    @ApiModelProperty(value="房屋编号", example = "3-201")
    private  String roomNum;

    @ApiModelProperty(value="姓名", example = "啊吧啊吧")
    private  String name;
}