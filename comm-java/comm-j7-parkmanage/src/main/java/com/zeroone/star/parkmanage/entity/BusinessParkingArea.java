package com.zeroone.star.parkmanage.entity;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.IdType;
import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableId;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.time.LocalDateTime;

@Data
@AllArgsConstructor
@NoArgsConstructor
public class BusinessParkingArea {
    @TableId(value = "pa_id", type = IdType.ASSIGN_ID)
    @ApiModelProperty(value = "停车场id",example = "102025051959481447")
    private String paId;

    @ApiModelProperty(value = "业务id",example = "102025051959481447")
    private String bId;

    @ApiModelProperty(value = "小区id",example = "102025051959481447")
    private String communityId;

    @ApiModelProperty(value = "停车场编号",example = "56")
    private String num;

    @ApiModelProperty(value = "停车场类型",example = "地上停车场")
    private String typeCd;

    @ApiModelProperty(value = "备注",example = "1")
    private String remark;

    @TableField(fill = FieldFill.INSERT)
    @ApiModelProperty(value = "创建时间",example = "2025-05-20 15:37:05")
    private LocalDateTime createTime;

    @ApiModelProperty(value = "操作",example = "DEL")
    private String operate;
}
