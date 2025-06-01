package com.zeroone.star.orgmanager.entity;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableName;
import java.io.Serializable;
import java.time.LocalDateTime;

import com.baomidou.mybatisplus.extension.plugins.pagination.PageDTO;
import lombok.Getter;
import lombok.Setter;

/**
 * <p>
 * 
 * </p>
 *
 * @author zhangdashuai
 * @since 2025-05-21
 */
@Getter
@Setter
@TableName("u_org")
public class UOrg implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 组织ID
     */
    private String orgId;

    /**
     * 业务ID
     */
    private String bId;

    /**
     * 商户ID
     */
    private String storeId;

    /**
     * 组织名称
     */
    private String orgName;

    /**
     * 组织级别1 公司级 2 分公司级，3 部门级 查看t_dict表
     */
    private String orgLevel;

    /**
     * 上级组织ID，一级时填写org_id
     */
    private String parentOrgId;

    /**
     * 组织描述
     */
    private String description;

    /**
     * 创建时间
     */
    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    /**
     * 数据状态，详细参考c_status表，0在用，1失效
     */
    private String statusCd;

    /**
     * 归属小区，9999 归属于入驻的所有小区，否则是为小区ID
     */
    private String belongCommunityId;

    /**
     * 允许前台操作数据，T可以，F不可以
     */
    private String allowOperation;


}
