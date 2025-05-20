package com.zeroone.star.menumana.entity;

import io.swagger.annotations.ApiModelProperty;
import lombok.*;

@Getter
@Setter
public class UserMenu {
    private String muId;
    private String mId;
    private String stuffId;
    private String name;
    private String icon;
    private String url;
    private String seq;
    private String createTime;
    private String statusCd;
}
