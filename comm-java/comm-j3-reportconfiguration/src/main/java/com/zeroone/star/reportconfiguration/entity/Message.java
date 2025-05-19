package com.zeroone.star.reportconfiguration.entity;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import lombok.Getter;
import lombok.Setter;

import java.io.Serializable;
import java.time.LocalDateTime;

/**
 * MessageDo
 */

@Getter
@Setter
public class Message implements Serializable {
    /**
     * 报表编号
     */
    private String customId;
    /**
     * 组编号
     */
    @TableField(fill = FieldFill.INSERT)

    private String groupId;

    /**
     * 选项标题
     */
    private String title;

    /**
     * 排序
     */
    private Integer seq;

    /**
     * 描述
     */
    private String remark;

    /**
     * 创建时间
     */
    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    /**
     * 数据状态，
     */
    @TableField(fill = FieldFill.INSERT)
    private String statusCd;


}
