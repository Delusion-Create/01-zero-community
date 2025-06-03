package com.zeroone.star.project.vo.j7.parkmanage.ownervehicle;

import io.swagger.annotations.ApiModel;
import lombok.Data;

import java.io.Serializable;
import java.time.LocalDateTime;

@ApiModel("获取车辆列表视图模型")
@Data
public class OwnerCarInfoVO implements Serializable {

    private static final long serialVersionUID = 1L;

    private String carNum;//车牌号

    private String memberCarNum;//成员车辆统计

    private String unitId;//单元ID

    private String layer;//层数

    private String roomNum;//房屋编号

    private String leaseType;//车牌类型

    private String carType;//车辆类型

    private String carColor;//车颜色

    private String name;//业主名称

    private String link;//联系人手机号

    private String areaNum;//停车场编号

    private String spaceNum;//车位编号

    private LocalDateTime startTime;//起租时间

    private LocalDateTime endTime;//结组时间

    private String state;//状态

    private String remark;//备注

    private String memberId;//成员id

    private String communityId;//社区id

    private String CarId;//车辆id

    private String OwnerId;//业主id
}