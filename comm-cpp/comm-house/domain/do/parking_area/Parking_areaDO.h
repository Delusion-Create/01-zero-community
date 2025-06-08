#pragma once

#ifndef _PARKING_AREA_DO_
#define _PARKING_AREA_DO_
#include "../DoInclude.h"

class Parking_areaDO
{
    // 停车场ID
    CC_SYNTHESIZE(string, pa_id, Pa_id);
    // 业务ID
    CC_SYNTHESIZE(string, b_id, B_id);
    // 小区ID
    CC_SYNTHESIZE(string, community_id, Community_id);
    // 停车场编号
    CC_SYNTHESIZE(string, num, Num);
    // 停车场类型
    CC_SYNTHESIZE(string, type_cd, Type_cd);
    // 备注
    CC_SYNTHESIZE(string, remark, Remark);
    // 创建时间
    CC_SYNTHESIZE(string, create_time, Create_time);
    // 数据状态
    CC_SYNTHESIZE(string, status_cd, Status_cd);

public:
    Parking_areaDO() {}

};
typedef std::shared_ptr<Parking_areaDO> PtrParking_areaDO;
#endif

