package com.zeroone.star.parkmanage.entity;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.IdType;
import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableId;
import lombok.Data;

import java.io.Serializable;

@Data
public class OwnerVehicle implements Serializable {

    private static final long serialVersionUID = 1L;

    @TableId(value = "car_id", type = IdType.ASSIGN_ID)
    // 汽车ID
    private String carId;
    // 业主ID
    private String ownerId;
    // 业务Id
    @TableId(value = "car_id", type = IdType.ASSIGN_ID)
    private String bId;
    // 车牌号
    private String carNum;
    // 汽车品牌 默认NULL
    private String carBrand;
    // 9901 家用小汽车，9902 客车，9903 货车
    private String carType;
    // 颜色 默认NULL
    private String carColor;
    // 车位ID
    private String psId;
    // 用户id
    private String userId;
    // 备注 默认NULL
    private String remark;
    // 创建时间
    @TableField(fill = FieldFill.INSERT)
    private String createTime;
    // 数据状态，详细参考c_status表，0, 在用 1失效 默认0
    private String statusCd;
    // 小区ID
    private String communityId;
    // 起租时间
    private String startTime;
    // 结租时间
    private String endTime;
    // 状态，1001 正常状态，2002 车位释放欠费状态  3003 车位释放
    private String state;
    // 1001 主车辆 1002 成员车辆 默认1001
    private String carTypeCd;
    // 成员ID
    private String memberId;
    // 租赁类型，H 月租车 S 出售车 I 内部车 NM 免费车 默认H
    private String leaseType;
}
