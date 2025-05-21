package com.zeroone.star.menumana.entity;

import com.baomidou.mybatisplus.annotation.IdType;
import com.baomidou.mybatisplus.annotation.TableId;
import com.baomidou.mybatisplus.annotation.TableName;
import lombok.Data;

import java.time.LocalDateTime;
@Data
@TableName("m_menu_group")
public class MenuGroup {
    @TableId(value="g_id",type = IdType.ASSIGN_ID)
    private String gId;
    private String name;
    private String icon;
    private String label;
    private Integer seq;
    private String description;
    private LocalDateTime createTime;
    private String statusCd;
    private String groupType;
    private String storeType;
}
