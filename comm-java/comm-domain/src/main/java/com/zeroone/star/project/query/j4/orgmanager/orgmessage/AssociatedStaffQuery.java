package com.zeroone.star.project.query.j4.orgmanager.orgmessage;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

/**
 * <p>
 * 描述：获取组织员工列表
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Altlia
 * @version 1.0.0
 */
@Data
@ToString
@Setter
@Getter
@ApiModel("关联员工查询对象")
public class AssociatedStaffQuery extends PageQuery {

    @ApiModelProperty(value = "组织ID",example = "102022072555770001",required = true)
    private String orgId;

    @ApiModelProperty(value = "维修工人",example = "维修工人")
    private String name;

}
