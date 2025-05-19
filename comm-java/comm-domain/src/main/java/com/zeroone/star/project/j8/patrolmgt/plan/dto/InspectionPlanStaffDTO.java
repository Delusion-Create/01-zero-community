package com.zeroone.star.project.j8.patrolmgt.plan.dto;

import javax.validation.constraints.NotBlank;
import javax.validation.constraints.Size;
import javax.validation.constraints.NotNull;

import java.io.Serializable;

import java.util.Date;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Builder;
import lombok.Data;
import lombok.NoArgsConstructor;
import org.hibernate.validator.constraints.Length;

/**
* 
* @author su
*/

@AllArgsConstructor
@NoArgsConstructor
@Builder
@Data
@ApiModel("巡检计划人员")
public class InspectionPlanStaffDTO implements Serializable {

    /**
    * 巡检计划ID
    */
    @NotBlank(message="[巡检计划ID]不能为空")
    @Size(max= 30,message="编码长度不能超过30")
    @ApiModelProperty("巡检计划ID")
    @Length(max= 30,message="编码长度不能超过30")
    private String inspectionPlanId;
    /**
    * 业务ID
    */
    @Size(max= 30,message="编码长度不能超过30")
    @ApiModelProperty("业务ID")
    @Length(max= 30,message="编码长度不能超过30")
    private String bId;
    /**
    * 小区ID
    */
    @NotBlank(message="[小区ID]不能为空")
    @Size(max= 30,message="编码长度不能超过30")
    @ApiModelProperty("小区ID")
    @Length(max= 30,message="编码长度不能超过30")
    private String communityId;
    /**
    * 巡检人
    */
    @NotBlank(message="[巡检人]不能为空")
    @Size(max= 30,message="编码长度不能超过30")
    @ApiModelProperty("巡检人")
    @Length(max= 30,message="编码长度不能超过30")
    private String staffId;
    /**
    * 巡检人名称
    */
    @NotBlank(message="[巡检人名称]不能为空")
    @Size(max= 200,message="编码长度不能超过200")
    @ApiModelProperty("巡检人名称")
    @Length(max= 200,message="编码长度不能超过200")
    private String staffName;
    /**
    * 开始时间
    */
    @NotBlank(message="[开始时间]不能为空")
    @Size(max= 20,message="编码长度不能超过20")
    @ApiModelProperty("开始时间")
    @Length(max= 20,message="编码长度不能超过20")
    private String startTime;
    /**
    * 结束时间
    */
    @NotBlank(message="[结束时间]不能为空")
    @Size(max= 20,message="编码长度不能超过20")
    @ApiModelProperty("结束时间")
    @Length(max= 20,message="编码长度不能超过20")
    private String endTime;
}
