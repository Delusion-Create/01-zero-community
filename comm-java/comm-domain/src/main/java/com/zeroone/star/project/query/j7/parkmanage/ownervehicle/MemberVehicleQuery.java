package com.zeroone.star.project.query.j7.parkmanage.ownervehicle;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * @Author：daimon
 * @Date：2025/6/2
 * @discription:
 */
@ApiModel("获取成员车辆列表查询对象")
@Data
public class MemberVehicleQuery extends PageQuery {
    @ApiModelProperty(value = "车辆ID",example = "802025052521740010",required = true)
    String carId;

    @ApiModelProperty(value = "成员ID",example = "102024022034585148",required = true)
    String memberId;
}
