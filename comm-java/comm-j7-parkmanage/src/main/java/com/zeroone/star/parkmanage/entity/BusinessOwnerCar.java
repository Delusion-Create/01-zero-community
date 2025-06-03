package com.zeroone.star.parkmanage.entity;

import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableId;
import com.baomidou.mybatisplus.annotation.TableName;
import lombok.Data;

import java.time.LocalDateTime;

/**
 * 业务车辆记录实体类
 */
@Data
@TableName("business_owner_car")
public class BusinessOwnerCar {
    
    /**
     * 成员ID
     */
    @TableField("member_id")
    private String memberId;
    
    /**
     * 业主ID
     */
    @TableField("owner_id")
    private String ownerId;
    
    /**
     * 车辆ID
     */
    @TableField("car_id")
    private String carId;

    @TableId("user_id")
    private String userId;
    
    /**
     * 车位ID
     */
    @TableField("ps_id")
    private String psId;
    
    /**
     * 车牌号
     */
    @TableField("car_num")
    private String carNum;
    
    /**
     * 车辆类型
     */
    @TableField("car_type")
    private String carType;
    
    /**
     * 车辆类型编码
     */
    @TableField("car_type_cd")
    private String carTypeCd;
    
    /**
     * 车辆品牌
     */
    @TableField("car_brand")
    private String carBrand;
    
    /**
     * 车辆颜色
     */
    @TableField("car_color")
    private String carColor;
    
    /**
     * 开始时间
     */
    @TableField("start_time")
    private LocalDateTime startTime;
    
    /**
     * 结束时间
     */
    @TableField("end_time")
    private LocalDateTime endTime;
    
    /**
     * 小区ID
     */
    @TableField("community_id")
    private String communityId;
    
    /**
     * 操作类型
     */
    @TableField("operate")
    private String operate;
    
    /**
     * 业务ID
     */
    @TableField("b_id")
    private String bId;
    
    /**
     * 创建时间
     */
    @TableField("create_time")
    private LocalDateTime createTime;
    
    /**
     * 状态
     */
    @TableField("state")
    private String state;
    
    /**
     * 租赁类型
     */
    @TableField("lease_type")
    private String leaseType;



} 