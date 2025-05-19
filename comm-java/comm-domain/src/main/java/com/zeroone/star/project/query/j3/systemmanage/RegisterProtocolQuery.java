package com.zeroone.star.project.query.j3.systemmanage;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import org.springframework.format.annotation.DateTimeFormat;

import java.io.Serializable;
import java.util.Date;

@ApiModel("注册协议")
@Getter
@Setter
public class RegisterProtocolQuery extends PageQuery implements Serializable {
    @ApiModelProperty(value = "商户协议名称", example = "testMerchantProtocol")
    private String merchantProtocol;

    @ApiModelProperty(value = "用户协议名称", example = "testUserProtocol")
    private String userProtocol;

    @ApiModelProperty(value = "协议ID", example = "123456")
    private String protolcolId;

    @ApiModelProperty(value = "创建时间", example = "2023-01-01 00:00:00")
    @DateTimeFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private Date createTime;

    @ApiModelProperty(value = "状态", example = "0")
    private String statusCd = "0";
}
