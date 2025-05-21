package com.zeroone.star.project.dto.j2.configmanager.sys.dictionary;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableId;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

/**
 * <p>
 * 添加字典名称列表模型
 * </p>
 *
 * @author wp
 * @since 2023-05-29
 */

@Getter
@Setter
@ToString
@ApiModel("添加字典名称列表模型")
public class AddDictionaryDTO {
    //表字段状态 取值
    @ApiModelProperty(value = "表字段状态 取值", example = "25")
    private String statusCd;

    //名称
    @ApiModelProperty(value = "名称", example = "普通员工")
    private String name;

    //描述
    @ApiModelProperty(value = "描述", example = "普通员工")
    private String description;

    //创建时间
    @ApiModelProperty(value = "创建时间", example = "2019-10-06 09:46:12",
            required = true)
    @TableField(fill = FieldFill.INSERT)
    private String createTime;

    //表名称
    @ApiModelProperty(value = "表名称", example = "u_org_staff_rel")
    private String tableName;

    //类名称
    @ApiModelProperty(value = "类名称", example = "rel_cd")
    private String tableColumns;
}
