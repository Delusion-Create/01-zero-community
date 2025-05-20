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

    @TableId(value = "id")
    private Integer id;

    private String statusCd;

    private String name;

    private String description;

    @TableField(fill = FieldFill.INSERT)
    private String createTime;

    private String tableName;

    private String tableColumns;
}
