package com.zeroone.star.project.dto.j3.systemmanage;

import com.zeroone.star.project.dto.PageDTO;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import org.springframework.format.annotation.DateTimeFormat;

import java.io.Serializable;
import java.util.Date;

@Getter
@Setter
@ApiModel("注册协议")
public class RegisterProtocolDto implements Serializable {
    @ApiModelProperty(value = "商户协议内容",example = "注册协议条款的确认和接受...")
    private String merchantProtocol;
    @ApiModelProperty(value = "用户协议内容",example = "注册协议条款的确认和接受...")
    private String userProtocol;
    @ApiModelProperty(value = "协议ID",example = "123456abcd")
    private String protolcolId;
    @ApiModelProperty(value = "创建时间",example = "2023-01-10 16:44:22")
    @DateTimeFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private Date createTime;
    @ApiModelProperty(value = "状态 0-启用 1-停用",example = "0")
    private String statusCd = "0";
}
