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
@TableName("inspection_route_point_rel")
public class zhangyvsen_InspectionRoutePointRel {
    //inspection_route and point relation ID巡检路线和巡检点公用id
    @TableId(value = "irp_rel_id")
    private String irp_rel_id;
    //业务ID
    private String b_id;
    //路线ID
    private String inspection_route_id;
    //巡检点ID
    private String inspection_id;
    //小区ID
    private String community_id;
    //创建时间
    private Date create_time ;
    //数据状态
    private String status_cd;
    //巡检点开始时间
    private Date point_start_time;
    //巡检点结束时间
    private Date point_end_time;


}
