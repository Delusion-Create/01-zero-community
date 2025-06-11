package com.zeroone.star.project.vo.j7.parkmanage.ownervehicle;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.io.Serializable;
import java.time.LocalDateTime;

@ApiModel("获取车辆列表视图模型")
@Data
public class OwnerCarInfoVO implements Serializable {

    private static final long serialVersionUID = 1L;

    @ApiModelProperty(value = "车牌号", example = "渝A12112")
    private String carNum;

    @ApiModelProperty(value = "成员车辆统计", example = "2")
    private String memberCarNum;

    @ApiModelProperty(value = "单元ID", example = "1")
    private String unitId;

    @ApiModelProperty(value = "层数", example = "1")
    private String layer;

    @ApiModelProperty(value = "房屋编号", example = "1001")
    private String roomNum;

    @ApiModelProperty(value = "车牌类型 H 月租车，S 出售车，I 内部车，NM 免费车", example = "H")
    private String leaseType;//车牌类型

    @ApiModelProperty(value = "9901 家用小汽车，9902 客车，9903 货车，9904 电动车，9905 三轮车，9906 信用期车辆", example = "1001")
    private String carType;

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