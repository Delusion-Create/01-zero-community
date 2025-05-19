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
public class InspectionPlanStaff implements Serializable {

    /**
    * 主键ID
    */
    @NotBlank(message="[主键ID]不能为空")
    @Size(max= 30,message="编码长度不能超过30")
    @ApiModelProperty("主键ID")
    @Length(max= 30,message="编码长度不能超过30")
    private String ipStaffId;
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
    /**
    * 
    */
    @NotNull(message="[]不能为空")
    @ApiModelProperty("")
    private Date createTime;
    /**
    * 数据状态
    */
    @NotBlank(message="[数据状态]不能为空")
    @Size(max= 30,message="编码长度不能超过30")
    @ApiModelProperty("数据状态")
    @Length(max= 30,message="编码长度不能超过30")
    private String statusCd;

    /**
    * 主键ID
    */
    private void setIpStaffId(String ipStaffId){
    this.ipStaffId = ipStaffId;
    }

    /**
    * 巡检计划ID
    */
    private void setInspectionPlanId(String inspectionPlanId){
    this.inspectionPlanId = inspectionPlanId;
    }

    /**
    * 业务ID
    */
    private void setBId(String bId){
    this.bId = bId;
    }

    /**
    * 小区ID
    */
    private void setCommunityId(String communityId){
    this.communityId = communityId;
    }

    /**
    * 巡检人
    */
    private void setStaffId(String staffId){
    this.staffId = staffId;
    }

    /**
    * 巡检人名称
    */
    private void setStaffName(String staffName){
    this.staffName = staffName;
    }

    /**
    * 开始时间
    */
    private void setStartTime(String startTime){
    this.startTime = startTime;
    }

    /**
    * 结束时间
    */
    private void setEndTime(String endTime){
    this.endTime = endTime;
    }

    /**
    * 
    */
    private void setCreateTime(Date createTime){
    this.createTime = createTime;
    }

    /**
    * 数据状态
    */
    private void setStatusCd(String statusCd){
    this.statusCd = statusCd;
    }


    /**
    * 主键ID
    */
    private String getIpStaffId(){
    return this.ipStaffId;
    }

    /**
    * 巡检计划ID
    */
    private String getInspectionPlanId(){
    return this.inspectionPlanId;
    }

    /**
    * 业务ID
    */
    private String getBId(){
    return this.bId;
    }

    /**
    * 小区ID
    */
    private String getCommunityId(){
    return this.communityId;
    }

    /**
    * 巡检人
    */
    private String getStaffId(){
    return this.staffId;
    }

    /**
    * 巡检人名称
    */
    private String getStaffName(){
    return this.staffName;
    }

    /**
    * 开始时间
    */
    private String getStartTime(){
    return this.startTime;
    }

    /**
    * 结束时间
    */
    private String getEndTime(){
    return this.endTime;
    }

    /**
    * 
    */
    private Date getCreateTime(){
    return this.createTime;
    }

    /**
    * 数据状态
    */
    private String getStatusCd(){
    return this.statusCd;
    }

}
