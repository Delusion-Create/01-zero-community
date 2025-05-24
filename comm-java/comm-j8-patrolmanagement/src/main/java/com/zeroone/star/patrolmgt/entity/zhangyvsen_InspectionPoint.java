package com.zeroone.star.patrolmgt.entity;

import com.baomidou.mybatisplus.annotation.TableId;
import com.baomidou.mybatisplus.annotation.TableName;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.util.Date;

@Data
@AllArgsConstructor
@NoArgsConstructor
@TableName("inspection_piont")
public class zhangyvsen_InspectionPoint {
    //巡检点ID
    @TableId(value = "inspection_id")
    private String inspection_id;
    //业务ID
    private String b_id;
    //巡检名称
    private String inspection_name;
    //小区ID
    private String community_id;
    //备注说明
    private String remark;
    //创建时间
    private Date create_time;
    //数据状态
    private String status_cd;
    //1001 设备巡检，2002 环境巡检
    private String point_obj_type;
    //对象ID，环境时写-1，设备时写设备ID
    private String point_obj_id;
    //对象名称
    private String point_obj_name;
}
