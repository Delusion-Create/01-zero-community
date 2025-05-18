package com.zeroone.star.project.dto.j4.orgmanager;

import lombok.Data;
/**
 * @Author: dashuai
 * @Description:
 * 组织信息相关接口
 * 包含获取组织名称树、添加、修改、删除组织
 * 获取组织员工列表（条件+分页）、关联员工
 *
 * 负责人：Alisa、Altolia Pandragong
 */
@Data
public class ClassOrganizationDTO {
    //记录组织
    private int orgId;
    //层级
    private int level;
    //父组织id
    private Integer parentId;
}
