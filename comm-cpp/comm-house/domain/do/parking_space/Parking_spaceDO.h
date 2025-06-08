#pragma once

#ifndef _PARKING_SPACE_DO_
#define _PARKING_SPACE_DO_

#include "../DoInclude.h"

/**
 * 车位实体类
 */
class Parking_spaceDO
{
    CC_SYNTHESIZE(string, ps_id, Ps_id);               // 车位ID
    CC_SYNTHESIZE(string, b_id, B_id);                 // 业务ID
    CC_SYNTHESIZE(string, community_id, Community_id); // 小区ID
    CC_SYNTHESIZE(string, num, Num);                   // 车位编号
    CC_SYNTHESIZE(string, pa_id, Pa_id);               // 停车场ID
    CC_SYNTHESIZE(string, state, State);               // 车位状态
    CC_SYNTHESIZE(double, area, Area);                 // 车位面积
    CC_SYNTHESIZE(string, remark, Remark);             // 备注
    CC_SYNTHESIZE(string, create_time, Create_time);   // 创建时间
    CC_SYNTHESIZE(string, status_cd, Status_cd);       // 数据状态
    CC_SYNTHESIZE(string, parking_type, Parking_type); // 车位类型
};

typedef std::shared_ptr<Parking_spaceDO> PtrParking_spaceDO;

#endif
