package com.zeroone.star.orgmanager.Entity;

import com.baomidou.mybatisplus.annotation.TableId;
import com.baomidou.mybatisplus.annotation.TableName;
import lombok.Data;

@Data
@TableName("p_privilege_group")
public class PPrivilegeGroup {
    @TableId
    private String pgId;
    private String name;
    private String storeId;
    private String roleType;
    private String statusCd;
}
