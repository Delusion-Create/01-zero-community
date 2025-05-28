package com.zeroone.star.project.dto.j5.community.renovation;

import com.fasterxml.jackson.annotation.JsonFormat;
import com.fasterxml.jackson.annotation.JsonProperty;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import org.springframework.format.annotation.DateTimeFormat;

import javax.validation.constraints.NotBlank;
import java.time.LocalDateTime;

/**
 * @className: RenovationAddDTO
 * @author: powfu
 * @date: 19/5/2025 下午9:14
 * @Version: 1.0
 * @description: 添加装修数据传输对象
 */
@Data
@ApiModel("添加装修模型")
public class RenovationAddDTO {
    @ApiModelProperty(value = "主键id", example = "172021092826300043", required = true)
    @NotBlank(message = "装修id不能为空")
    @JsonProperty("rId")
    private String rId;
    @ApiModelProperty(value = "小区id", example = "2023052267100146")
    private String communityId;
    @ApiModelProperty(value = "房屋id", example = "752021012579820036")
    private String roomId;
    @ApiModelProperty(value = "房屋名称", example = "1-1-1021")
    private String roomName;
    @ApiModelProperty(value = "联系人", example = "朽木玲子")
    private String personName;
    @ApiModelProperty(value = "联系电话", example = "12333333333")
    private String personTel;
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @ApiModelProperty(value = "装修开始时间", example = "2021-05-17 00:00:00")
    private LocalDateTime startTime;
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @ApiModelProperty(value = "装修结束时间", example = "2021-12-19 23:59:59")
    private LocalDateTime endTime;
    @ApiModelProperty(value = "装修单位", example = "chd装修大队")
    private String renovationCompany;
    @ApiModelProperty(value = "装修负责人", example = "汤米谢尔比")
    private String personMain;
    @ApiModelProperty(value = "装修负责人联系电话", example = "18999999999")
    private String personMainTel;
    @ApiModelProperty(value = "备注", example = "这是备注")
    private String remark;
}
