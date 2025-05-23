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
    @ApiModelProperty(value = "字典类型", example = "访客事由类型",
        required = true)
    private String specName;

    @ApiModelProperty(value = "名称", example = "上门服务",
            required = true)
    private String name;

    @ApiModelProperty(value = "值", example = "3",
            required = true)
    private String statusCd;

    //仅配合两表共享数据用
    @ApiModelProperty(value = "无意义,仅配合两表共享数据用")
    private String tableColumns;
    @ApiModelProperty(value = "无意义,仅配合两表共享数据用")
    private String tableName;
}
