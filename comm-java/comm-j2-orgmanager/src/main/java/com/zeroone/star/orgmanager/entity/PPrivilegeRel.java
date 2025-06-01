package com.zeroone.star.orgmanager.entity;

import com.baomidou.mybatisplus.annotation.TableName;
import lombok.Data;

@Data
@TableName("p_privilege_rel")
public class PPrivilegeRel {
    private String pgId;
    private String pId;
    private String statusCd;
}
