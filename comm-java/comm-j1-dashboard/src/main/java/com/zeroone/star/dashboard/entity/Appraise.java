package com.zeroone.star.dashboard.entity;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import java.io.Serializable;
import java.time.LocalDateTime;
import lombok.Getter;
import lombok.Setter;

/**
 * <p>
 * 
 * </p>
 *
 * @author wunianwufeng
 * @since 2025-05-23
 */
@Getter
@Setter
public class Appraise implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 评价ID
     */
    private String appraiseId;

    /**
     * 评价得分
     */
    private Integer appraiseScore;

    /**
     * 评价类型，10000 普通类型
     */
    private String appraiseType;

    /**
     * 评论内容
     */
    private String context;

    /**
     * 父级评价ID
     */
    private String parentAppraiseId;

    /**
     * 创建时间
     */
    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    /**
     * 数据状态，详细参考c_status表
     */
    private String statusCd;

    /**
     * 用户ID
     */
    private String appraiseUserId;

    /**
     * 用户名称
     */
    private String appraiseUserName;

    /**
     * 评论对象类型，t_dict表
     */
    private String objType;

    /**
     * 对象ID
     */
    private String objId;

    /**
     * 上门速度评分
     */
    private Integer doorSpeedScore;

    /**
     * 维修员服务评分
     */
    private Integer repairmanServiceScore;


}
