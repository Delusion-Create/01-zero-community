package com.zeroone.star.project.vo.j4.datamanager;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import org.springframework.format.annotation.DateTimeFormat;

import java.io.Serializable;
import java.time.LocalDate;


@Data
@ApiModel(value = "列表查询返回结果", description = "物业公司信息")
public class CompanyListVO implements Serializable {

    @ApiModelProperty(value = "编号")
    private String store_id;


    @ApiModelProperty(value = "名称")
    private String name;


    @ApiModelProperty(value = "地址")
    private String address;


    @ApiModelProperty(value = "管理员")
    private String administrator;


    @ApiModelProperty(value = "电话")
    private String tel;


    @ApiModelProperty(value = "公司法人")
    private String res_user;


    @ApiModelProperty(value = "成立日期", example = "2023-01-01")
    @JsonFormat(pattern = "yyyy-MM-dd")
    @DateTimeFormat(pattern = "yyyy-MM-dd")
    private LocalDate create_date;

    @ApiModelProperty(value = "地标")
    private String landmark;


    @ApiModelProperty(value = "创建时间", example = "2023-01-01 11:27:32")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    @DateTimeFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private LocalDate create_time;

}
