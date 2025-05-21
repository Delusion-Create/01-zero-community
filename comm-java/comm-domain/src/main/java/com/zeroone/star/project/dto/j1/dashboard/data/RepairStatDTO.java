package com.zeroone.star.project.dto.j1.dashboard.data;


import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;
import java.util.Date;


@Data
@ApiModel(value = "报修统计传输对象")
@AllArgsConstructor
@NoArgsConstructor
public class RepairStatDTO implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 报修ID
     */
    @ApiModelProperty(value = "报修ID", example = "B22024022174617154")
    private String repairId;

    /**
     * 业务ID
     */
    @ApiModelProperty(value = "业务ID", example = "202024022153557155")
    private String bId;

    /**
     * 社区ID
     */
    @ApiModelProperty(value = "社区ID", example = "2023052267100146")
    private String communityId;

    /**
     * 报修类型
     */
    @ApiModelProperty(value = "报修类型", example = "102024022016205365")
    private String repairType;

    /**
     * 报修人姓名
     */
    @ApiModelProperty(value = "报修人姓名", example = "赵子龙")
    private String repairName;

    /**
     * 联系电话
     */
    @ApiModelProperty(value = "联系电话", example = "13800138001")
    private String tel;

    /**
     * 报修内容描述
     */
    @ApiModelProperty(value = "报修内容描述", example = "换灯")
    private String context;

    /**
     * 创建时间
     */
    @ApiModelProperty(value = "创建时间", example = "2024-02-21 10:49:32")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss", timezone = "GMT+8")
    private Date createTime;

    /**
     * 状态码
     */
    @ApiModelProperty(value = "状态码", example = "1800")
    private String state;

    /**
     * 状态码字段（默认为 "0"）
     */
    @ApiModelProperty(value = "状态码字段（默认为 \"0\"）", example = "0")
    private String statusCd;

    /**
     * 报修对象类型
     */
    @ApiModelProperty(value = "报修对象类型", example = "003")
    private String repairObjType;

    /**
     * 报修对象ID
     */
    @ApiModelProperty(value = "报修对象ID", example = "742023120517690335")
    private String repairObjId;

    /**
     * 报修对象名称
     */
    @ApiModelProperty(value = "报修对象名称", example = "1栋1单元")
    private String repairObjName;

    /**
     * 预约时间
     */
    @ApiModelProperty(value = "预约时间", example = "2024-02-21 14:40:00")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss", timezone = "GMT+8")
    private Date appointmentTime;

    /**
     * 维护类型
     */
    @ApiModelProperty(value = "维护类型", example = "1004")
    private String maintenanceType;

    /**
     * 报修渠道
     */
    @ApiModelProperty(value = "报修渠道", example = "Z")
    private String repairChannel;

    /**
     * 报修材料
     */
    @ApiModelProperty(value = "报修材料")
    private String repairMaterials;

    /**
     * 报修费用
     */
    @ApiModelProperty(value = "报修费用")
    private String repairFee;

    /**
     * 支付类型
     */
    @ApiModelProperty(value = "支付类型")
    private String payType;
}
