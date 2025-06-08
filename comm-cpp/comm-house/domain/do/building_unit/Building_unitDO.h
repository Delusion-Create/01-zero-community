#pragma once

#ifndef _BUILDING_UNIT_DO_
#define _BUILDING_UNIT_DO_

#include "../DoInclude.h"

/**
 * 单元实体类
 */
class Building_unitDO
{
    CC_SYNTHESIZE(string, unit_id, Unit_id);             // 单元ID
    CC_SYNTHESIZE(string, b_id, B_id);                   // 业务ID
    CC_SYNTHESIZE(string, unit_num, Unit_num);           // 单元编号
    CC_SYNTHESIZE(string, floor_id, Floor_id);           // 楼ID
    CC_SYNTHESIZE(int, layer_count, Layer_count);        // 总层数
    CC_SYNTHESIZE(string, lift, Lift);                   // 是否有电梯
    CC_SYNTHESIZE(string, user_id, User_id);             // 用户ID
    CC_SYNTHESIZE(string, remark, Remark);               // 备注
    CC_SYNTHESIZE(string, create_time, Create_time);     // 创建时间
    CC_SYNTHESIZE(string, status_cd, Status_cd);         // 数据状态
    CC_SYNTHESIZE(double, unit_area, Unit_area);         // 单元面积
};

typedef std::shared_ptr<Building_unitDO> PtrBuilding_unitDO;

#endif

