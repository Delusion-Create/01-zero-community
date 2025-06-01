#pragma once

#ifndef _F_FLOOR_DO_
#define _F_FLOOR_DO_

#include "../DoInclude.h"

/**
 * 楼栋实体类
 */
class F_floorDO
{
    CC_SYNTHESIZE(string, floor_id, Floor_id);           // 楼ID
    CC_SYNTHESIZE(string, b_id, B_id);                   // 业务ID
    CC_SYNTHESIZE(string, floor_num, Floor_num);         // 楼编号
    CC_SYNTHESIZE(string, name, Name);                   // 小区楼名称
    CC_SYNTHESIZE(string, user_id, User_id);             // 用户ID
    CC_SYNTHESIZE(string, remark, Remark);               // 备注
    CC_SYNTHESIZE(string, create_time, Create_time);     // 创建时间
    CC_SYNTHESIZE(string, status_cd, Status_cd);         // 数据状态
    CC_SYNTHESIZE(string, community_id, Community_id);   // 小区ID
    CC_SYNTHESIZE(double, floor_area, Floor_area);       // 建筑面积
    CC_SYNTHESIZE(int, seq, Seq);                        // 楼栋加入排序
};

typedef std::shared_ptr<F_floorDO> PtrF_floorDO;

#endif

