package com.zeroone.star.project.j2.sys.entity;

import com.baomidou.mybatisplus.annotation.*;
import lombok.Getter;
import lombok.Setter;

import java.io.Serializable;

@Getter
@Setter
@TableName("t_dict_spec")
public class TDictSpec implements Serializable {
    @TableId(value = "specId")
    private String specId;

    private String specName;

    private String tableName;

    private String tableColumns;

    @TableField(fill = FieldFill.INSERT)
    private String createTime;

    private String statusCd;
}
