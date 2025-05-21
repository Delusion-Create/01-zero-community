package com.zeroone.star.project.query.j2.configmanager.sys.dictionary;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.Pattern;

/**
 * <p>
 * 描述 菜单目录查询数据类型
 * </p>
 *
 * @author wxs
 * @since 2023-04-13
 */
@Data
public class TDictQuery extends PageQuery {

    @ApiModelProperty(value = "类型", example = "访客事由类型")
    private String specName;

    @ApiModelProperty(value = "名称", example = "上门服务")
    private String name;

    //仅配合两表共享数据用
    private String tableColumns;
    private String tableName;
}
