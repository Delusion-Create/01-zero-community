package com.zeroone.star.project.j2.sys.entity;

import com.baomidou.mybatisplus.annotation.*;
import lombok.Getter;
import lombok.Setter;

import java.io.Serializable;

@Getter
@Setter
@TableName("t_dict")
public class TDict implements Serializable {
    private static final long serialVersionUID = 1L;
    //id
    @TableId(value = "id")
    private Integer id;

    //表字段状态 取值
    private String statusCd;

    //名称
    private String name;

    //描述
    private String description;

    //创建时间
    @TableField(fill = FieldFill.INSERT)
    private String createTime;

    //表名称
    private String tableName;

    //类名称
    private String tableColumns;
}
