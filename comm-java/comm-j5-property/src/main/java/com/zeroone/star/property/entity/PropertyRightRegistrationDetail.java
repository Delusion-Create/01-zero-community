package com.zeroone.star.property.entity;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableId;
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
 * @author supoman
 * @since 2025-05-24
 */
@Getter
@Setter
@TableName("property_right_registration_detail")
public class PropertyRightRegistrationDetail implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * * 主键id
     */
    @TableId
    private String prrdId;

    /**
     * 产权登记id
     */
    @TableId
    private String prrId;

    /**
     * 材料类型    001身份证   002购房合同   003维修基金   004契税
     */
    private String securities;

    /**
     * 是否缴费  ture 是   false 否
     */
    private String isTrue;

    /**
     * 创建时间
     */
    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    /**
     * 创建人
     */
    private String createUser;

    /**
     * 数据状态，详细参考c_status表，0, 在用 1失效
     */
    private String statusCd;


}
