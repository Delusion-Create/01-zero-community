package com.zeroone.star.menumana.entity;

import com.baomidou.mybatisplus.annotation.*;
import lombok.Data;

import java.io.Serializable;
import java.util.Date;

@Data
@TableName("m_menu")
public class MenuItem implements Serializable {

    private static final long serialVersionUID = 1L;

    @TableId(value = "m_id",type = IdType.ASSIGN_ID)
    private String mid;

    private String name;

    private String gid;

    private String url;

    private Integer seq;

    private String pid;

    private String description;
    @TableField(fill = FieldFill.INSERT)
    private Date createTime;

    private String status_cd;

    private String isShow;
}
