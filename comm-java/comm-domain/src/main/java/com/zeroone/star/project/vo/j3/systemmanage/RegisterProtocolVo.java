package com.zeroone.star.project.vo.j3.systemmanage;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;

import java.io.Serializable;
import java.util.Date;

@Getter
@Setter
@ApiModel("注册协议")
public class RegisterProtocolVo implements Serializable {
    @ApiModelProperty("商户协议内容")
    private String merchantProtocol;
    @ApiModelProperty("用户协议内容")
    private String userProtocol;
    @ApiModelProperty("协议ID")
    private String protolcolId;
    @ApiModelProperty("创建时间")
    private Date createTime;
    @ApiModelProperty("状态 0-启用 1-停用")
    private String statusCd = "0";
}
