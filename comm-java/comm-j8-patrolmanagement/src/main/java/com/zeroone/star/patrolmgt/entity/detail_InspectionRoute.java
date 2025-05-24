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
@TableName("inspection_route")
public class detail_InspectionRoute implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * Route_ID
     */
    private String inspectionRouteId;

    /**
     * 业务ID
     */
    private String bId;

    /**
     * 路线名称
     */
    private String routeName;

    /**
     * 小区ID
     */
    private String communityId;

    /**
     * 路线顺序
     */
    private String seq;

    /**
     * 备注说明
     */
    private String remark;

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
