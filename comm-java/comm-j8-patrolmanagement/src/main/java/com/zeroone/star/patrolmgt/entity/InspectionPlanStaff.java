package com.zeroone.star.patrolmgt.entity;

import lombok.Data;

import java.io.Serializable;
import java.util.Date;
// 如果使用 Java 8+ 的日期时间，则是 import java.time.LocalDateTime;

/**
 * 巡检计划表 (Domain Object)
 *
 * @author huboce
 */
@Data
public class InspectionPlanStaff implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 主键ID
     */
    private Long id;

    /**
     * 巡检项目编号
     */
    private String planNumber;

    /**
     * 巡检项目名称
     */
    private String inspectionItem;

    /**
     * 计划状态 (0:待执行, 1:执行中, 2:已完成, 3:已关闭)
     */
    private Integer status;

    /**
     * 创建人
     */
    private String creator;

    /**
     * 创建时间
     */
    private Date createTime; // 或者 LocalDateTime createTime;

    /**
     * 更新时间
     */
    private Date updateTime; // 或者 LocalDateTime updateTime;

    /**
     * 备注信息
     */
    private String remark;

}