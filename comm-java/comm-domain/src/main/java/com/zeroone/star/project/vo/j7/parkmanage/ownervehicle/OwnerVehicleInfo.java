package com.zeroone.star.project.vo.j7.parkmanage.ownervehicle;

import lombok.Data;

import java.io.Serializable;

@Data
public class OwnerVehicleInfo implements Serializable {

    private static final long serialVersionUID = 1L;

    private String carNum;//车牌号

    private String carTypeCd;//成员车辆统计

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

    private String startTime;//起租时间

    private String endTime;//结组时间

    private String state;//状态

    private String remark;//备注
}
