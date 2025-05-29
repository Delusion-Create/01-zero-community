package com.zeroone.star.parkmanage.entity;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.IdType;
import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableId;
import lombok.Data;

import javax.validation.constraints.NotBlank;
import javax.validation.constraints.NotNull;
import java.io.Serializable;
import java.time.LocalDateTime;

@Data
public class OwnerCar implements Serializable {

    private static final long serialVersionUID = 1L;

    // 汽车ID
    @TableId(value = "car_id", type = IdType.ASSIGN_ID)
    private String carId;

    // 车牌号
    @NotBlank(message = "车牌号不能为空")
    private String carNum;

    // 9901 家用小汽车，9902 客车，9903 货车
    @NotBlank(message = "车类型不能为空")
    private String carType;

    // 租赁类型，H 月租车 S 出售车 I 内部车 NM 免费车 默认H
    @NotBlank(message = "租赁类型不能为空")
    private String leaseType;

    // 起租时间
    @NotNull(message = "起租时间不能为空")
    private LocalDateTime startTime;

    // 业主ID
    private String ownerId;

    // 1001 主车辆 1002 成员车辆 默认1001
    private String carTypeCd;

    // 备注 默认NULL
    private String remark;

    // 汽车品牌 默认NULL
    private String carBrand;

    // 业务Id
    private String bId;

    // 颜色 默认NULL
    private String carColor;

    // 结租时间
    @NotNull(message = "结租时间不能为空")
    private LocalDateTime endTime;

    // 车位ID
    private String psId;

    // 小区ID
    private String communityId;

    // 用户id
    private String userId;

    // 成员ID
    @TableField(fill = FieldFill.INSERT)
    private String memberId;

    // 创建时间
    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    // 数据状态，详细参考c_status表，0, 在用 1失效 默认0
    private String statusCd;

    // 状态，1001 正常状态，2002 车位释放欠费状态  3003 车位释放
    private String state;

}
