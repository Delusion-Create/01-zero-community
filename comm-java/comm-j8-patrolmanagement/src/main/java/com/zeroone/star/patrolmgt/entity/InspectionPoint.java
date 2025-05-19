package com.zeroone.star.patrolmgt.entity;

import com.baomidou.mybatisplus.annotation.TableName;
import com.baomidou.mybatisplus.annotation.IdType;
import com.baomidou.mybatisplus.annotation.TableId;
import java.time.LocalDateTime; // 根据你的数据库时间类型和项目规范选择使用 java.time.LocalDateTime 或 java.util.Date
import java.io.Serializable;
import lombok.Data;
import lombok.EqualsAndHashCode; // 引入 EqualsAndHashCode

/**
 * <p>
 * 巡检点表对应的实体类
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author 你的名字 // TODO 修改为你的名字
 * @since 2025-05-19 // TODO 修改为当前日期
 */
@Data
@EqualsAndHashCode(callSuper = false) // Entity 类通常不需要继承其他类，所以 callSuper=false
@TableName("inspection_point") // 映射到数据库的 inspection_point 表
public class InspectionPoint implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 唯一标识
     */
    @TableId(value = "inspection_id", type = IdType.ASSIGN_ID) // 映射主键字段，并指定ID生成策略，ASSIGN_ID 通常用于分布式ID
    private String inspectionId;

    /**
     * 业务ID，具体含义可能需要参考业务文档
     */
    private String bId;

    /**
     * 巡检点名称
     */
    private String inspectionName;

    /**
     * 社区ID
     */
    private String communityId;

    /**
     * 备注
     */
    private String remark;

    /**
     * 创建时间
     */
    private LocalDateTime createTime; // 根据实际数据库字段类型调整，如果是 DATETIME 或 TIMESTAMP，LocalDateTime 是一个好的选择

    /**
     * 状态码，可能与数据字典关联
     */
    private String statusCd;

    /**
     * 巡检对象类型编码，与 t_dict 表关联
     */
    private String pointObjType;

    /**
     * 巡检对象ID
     */
    private String pointObjId;

    /**
     * 巡检对象名称 (巡检位置)
     */
    private String pointObjName;

    /**
     * 巡检项目ID，与 inspection_item 表关联
     */
    private String itemId;

    /**
     * NFC编码
     */
    private String nfcCode;

    // 根据你提供的建表语句，还应该有 update_by 和 update_time 字段，请根据实际情况添加：
    // /**
    //  * 修改人
    //  */
    // private String updateBy;
    //
    // /**
    //  * 修改时间
    //  */
    // private LocalDateTime updateTime; // 根据实际数据库字段类型调整
}
