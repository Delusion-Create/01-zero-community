package com.zeroone.star.project.query.j5.community.renovation;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.EqualsAndHashCode;

/**
 * @className: RenovationQuery
 * @author: powfu
 * @date: 19/5/2025 下午10:34
 * @Version: 1.0
 * @description: 装修查询对象 查询条件如下 共三条
 */
@EqualsAndHashCode(callSuper = true)  //用于自动生成 equals() 和 hashCode() 方法时包含父类的字段
@Data
@ApiModel(value = "装修查询对象")
public class RenovationQuery extends PageQuery {
    @ApiModelProperty(value = "房屋名称", example = "1-1-1021")
    private String roomName;
    @ApiModelProperty(value = "联系人", example = "朽木玲子")
    private String personName;
    @ApiModelProperty(value = "联系电话", example = "12333333333")
    private String personTel;
}
