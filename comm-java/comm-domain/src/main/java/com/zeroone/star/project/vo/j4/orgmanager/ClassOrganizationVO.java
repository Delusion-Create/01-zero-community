package com.zeroone.star.project.vo.j4.orgmanager;

import lombok.Data;

@Data
public class ClassOrganizationVO {
    //记录组织
    private int orgId;
    //层级
    private int level;
    //父组织id
    private Integer parentId;
}
