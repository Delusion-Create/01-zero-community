package com.zeroone.star.project.query.j5.community.property;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import org.springframework.web.bind.annotation.RequestParam;

import javax.validation.constraints.Pattern;

/**
 * <p>
 * 描述：查询房屋产权详情的参数
 * </p>
 * @author 苏坡man
 */
@ApiModel("查询房屋产权详情")
@Data
public class PropertyDetailQuery extends PageQuery {

    @ApiModelProperty(value="房屋产权ID", example = "102024022019845984",required = true)
    @Pattern(regexp = "\\d{18}",message = "房屋产权ID必须是18位纯数字")
    private  String prrId;
    @ApiModelProperty(value="楼栋", example = "2")
    private  String floorNum;

    @ApiModelProperty(value="单元", example = "0")
    private  String unitNum;

    @ApiModelProperty(value="房屋", example = "110")
    private  String roomNum;
}
