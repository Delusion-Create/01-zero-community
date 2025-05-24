package com.zeroone.star.patrolmgt.entity;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableName;
import java.io.Serializable;
import java.time.LocalDateTime;
import lombok.Getter;
import lombok.Setter;

/**
 * <p>
 * 
 * </p>
 *
 * @author yuanzijie
 * @since 2025-05-24
 */
@Getter
@Setter
@TableName("inspection_task")
public class detail_InspectionTask implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 任务编码
     */
    private String taskId;

    /**
     * 业务ID
     */
    private String bId;

    /**
     * 小区ID
     */
    private String communityId;

    /**
     * 计划ID
     */
    private String inspectionPlanId;

    /**
     * 计划巡检时间
     */
    private LocalDateTime planInsTime;

    /**
     * 实际巡检时间
     */
    private LocalDateTime actInsTime;

    /**
     * 计划巡检人员id
     */
    private String planUserId;

    /**
     * 计划巡检人员姓名
     */
    private String planUserName;

    /**
     * 实际巡检人员id
     */
    private String actUserId;

    /**
     * 实际巡检人员姓名
     */
    private String actUserName;

    /**
     * 实际巡检方式
     */
    private String signType;

    /**
     * 数据状态
     */
    private String statusCd;

    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    /**
     * 巡检状态
     */
    private String state;

    /**
     * 巡检人ID
     */
    private String ipStaffId;

    /**
     * 原计划巡检人userId
     */
    private String originalPlanUserId;

    /**
     * 原计划巡检人名称
     */
    private String originalPlanUserName;

    /**
     * 转移说明
     */
    private String transferDesc;

    /**
     * 任务类型 1000日常巡检任务 2000流转巡检任务
     */
    private String taskType;

    /**
     * 计划巡检结束时间
     */
    private LocalDateTime planEndTime;


}
