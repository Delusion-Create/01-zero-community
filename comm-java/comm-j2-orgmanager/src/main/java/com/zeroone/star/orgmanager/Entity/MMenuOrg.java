package com.zeroone.star.orgmanager.Entity;

import com.baomidou.mybatisplus.annotation.TableId;
import com.baomidou.mybatisplus.annotation.TableName;
import lombok.Data;

@Data
@TableName("m_menu_org")
public class MMenuOrg {
    @TableId
    private String mId;
    private String name;
    private String pId;
    private String gId;
    private String url;
    private Integer seq;
    private String createTime;
    private String isShow;
    private String statusCd;//0=在用，1=失效
}
