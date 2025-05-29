package com.zeroone.star.contractmanagement.entity;

import com.baomidou.mybatisplus.annotation.IdType;
import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableId;
import com.baomidou.mybatisplus.annotation.TableName;
import lombok.Getter;
import lombok.Setter;

import java.time.LocalDateTime;

@Getter
@Setter
@TableName("contract_partya")
public class ContractPartya {

    @TableId(value = "partya_id", type = IdType.ASSIGN_ID)  // 使用分布式ID生成策略（如雪花算法）
    private String partyaId;  // 主键

    @TableField("party_a")  // 数据库字段名映射
    private String partyA;  // 合同甲方名称

    @TableField("a_contacts")
    private String aContacts;  // 甲方联系人

    @TableField("a_link")
    private String aLink;  // 甲方联系电话

    @TableField("create_time")
    private LocalDateTime createTime;  // 创建时间

    @TableField("status_cd")
    private String statusCd;  // 状态码 (0-在用，1-失效)

    @TableField("store_id")
    private String storeId;  // 商户ID
}
