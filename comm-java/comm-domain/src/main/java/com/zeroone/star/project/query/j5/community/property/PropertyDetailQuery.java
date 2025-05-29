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
public class PropertyDetailQuery extends PropertyQuery {

    @ApiModelProperty(value="产权登记ID", example = "102024022019845984",required = true)
    private  String prrId;

    @ApiModelProperty(value="产权登记详情ID", example = "102024022019845984")
    private  String prrdId;

}
