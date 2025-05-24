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
@TableName("inspection_plan")
public class detail_InspectionPlan implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 巡检计划ID
     */
    private String inspectionPlanId;

    /**
     * 业务ID
     */
    private String bId;

    /**
     * 巡检计划名称
     */
    private String inspectionPlanName;

    /**
     * 巡检路线ID
     */
    private String inspectionRouteId;

    /**
     * 小区ID
     */
    private String communityId;

    /**
     * 开始日期
     */
    private LocalDateTime startDate;

    /**
     * 结束日期
     */
    private LocalDateTime endDate;

    /**
     * 开始时间
     */
    private String startTime;

    /**
     * 结束时间
     */
    private String endTime;

    /**
     * 任务提前
     */
    private String beforeTime;

    /**
     * 执行周期
     */
    private String inspectionPlanPeriod;

    /**
     * 月份
     */
    private String inspectionMonth;

    /**
     * 天
     */
    private String inspectionDay;

    /**
     * 周
     */
    private String inspectionWorkday;

    /**
     * 签到方式
     */
    private String signType;

    /**
     * 允许补检  1000不允许  2000允许
     */
    private String canReexamine;

    /**
     * 当前状态
     */
    private String state;

    /**
     * 备注说明
     */
    private String remark;

    /**
     * 制定人员ID
     */
    private String createUserId;

    /**
     * 制定人员姓名
     */
    private String createUserName;

    /**
     * 创建时间
     */
    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    /**
     * 数据状态
     */
    private String statusCd;


}
