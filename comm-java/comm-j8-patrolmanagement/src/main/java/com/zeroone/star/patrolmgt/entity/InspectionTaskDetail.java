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
@TableName("inspection_task_detail")
public class InspectionTaskDetail implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 任务明细编码
     */
    private String taskDetailId;

    /**
     * 业务ID
     */
    private String bId;

    /**
     * 小区ID
     */
    private String communityId;

    /**
     * 任务ID
     */
    private String taskId;

    /**
     * 巡检点ID
     */
    private String inspectionId;

    /**
     * 巡检点名称
     */
    private String inspectionName;

    /**
     * 巡检点状态
     */
    private String state;

    /**
     * 数据状态
     */
    private String statusCd;

    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    /**
     * 巡检情况
     */
    private String patrolType;

    /**
     * 巡检说明
     */
    private String description;

    /**
     * 经度
     */
    private String longitude;

    /**
     * 纬度
     */
    private String latitude;

    /**
     * 签到状态
     */
    private String inspectionState;

    /**
     * 巡检点打卡时间
     */
    private LocalDateTime inspectionTime;

    /**
     * 巡检点开始时间
     */
    private String pointStartTime;

    /**
     * 巡检点结束时间
     */
    private String pointEndTime;

    /**
     * 排序
     */
    private Integer sortNumber;

    /**
     * 实际巡检人员id
     */
    private String actUserId;

    /**
     * 实际巡检人员姓名
     */
    private String actUserName;

    /**
     * 巡检提醒标记
     */
    private String sendFlag;


}
