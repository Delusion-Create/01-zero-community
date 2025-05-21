package com.zeroone.star.dashboard.entity;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;


import java.io.Serializable;
import java.util.Date;

/**
 * 报修统计实体类（对应数据库表）
 */
@Data
@NoArgsConstructor
@AllArgsConstructor
@ApiModel("报修统计实体类")
public class RepairStatEntity implements Serializable {

    private static final long serialVersionUID = 1L;

    @ApiModelProperty(value = "主键ID", example = "1")
    private Long id;

    @ApiModelProperty(value = "报修ID", example = "B22024022174617154")
    private String repairId;

    @ApiModelProperty(value = "业务ID", example = "202024022153557155")
    private String bId;

    @ApiModelProperty(value = "社区ID", example = "2023052267100146")
    private String communityId;

    @ApiModelProperty(value = "报修类型", example = "102024022016205365")
    private String repairType;

    @ApiModelProperty(value = "报修人姓名", example = "赵子龙")
    private String repairName;

    @ApiModelProperty(value = "联系电话", example = "13800138001")
    private String tel;

    @ApiModelProperty(value = "报修内容描述", example = "换灯")
    private String context;

    @ApiModelProperty(value = "创建时间", example = "2024-02-21 10:49:32")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss", timezone = "GMT+8")
    private Date createTime;

    @ApiModelProperty(value = "状态码", example = "1800")
    private String state;

    @ApiModelProperty(value = "状态码字段（默认为 \"0\"）", example = "0")
    private String statusCd;

    @ApiModelProperty(value = "报修对象类型", example = "003")
    private String repairObjType;

    @ApiModelProperty(value = "报修对象ID", example = "742023120517690335")
    private String repairObjId;

    @ApiModelProperty(value = "报修对象名称", example = "1栋1单元")
    private String repairObjName;

    @ApiModelProperty(value = "预约时间", example = "2024-02-21 14:40:00")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss", timezone = "GMT+8")
    private Date appointmentTime;

    @ApiModelProperty(value = "维护类型", example = "1004")
    private String maintenanceType;

    @ApiModelProperty(value = "报修渠道", example = "Z")
    private String repairChannel;

    @ApiModelProperty(value = "报修材料")
    private String repairMaterials;

    @ApiModelProperty(value = "报修费用")
    private String repairFee;

    @ApiModelProperty(value = "支付类型")
    private String payType;
}