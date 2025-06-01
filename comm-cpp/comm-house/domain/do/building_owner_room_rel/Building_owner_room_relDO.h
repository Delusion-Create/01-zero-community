#pragma once

#pragma once

#ifndef _BUILDING_OWNER_ROOM_REL_DO_
#define _BUILDING_OWNER_ROOM_REL_DO_

#include "../DoInclude.h"

/**
 * 业主房间关系实体类
 */
class Building_owner_room_relDO
{
    CC_SYNTHESIZE(string, rel_id, Rel_id);           // 关系ID
    CC_SYNTHESIZE(string, owner_id, Owner_id);       // 业主ID
    CC_SYNTHESIZE(string, room_id, Room_id);         // 房间ID
    CC_SYNTHESIZE(string, b_id, B_id);               // 业务ID
    CC_SYNTHESIZE(string, state, State);             // 业务状态
    CC_SYNTHESIZE(string, user_id, User_id);         // 用户ID
    CC_SYNTHESIZE(string, remark, Remark);           // 备注
    CC_SYNTHESIZE(string, create_time, Create_time); // 创建时间
    CC_SYNTHESIZE(string, status_cd, Status_cd);     // 数据状态
    CC_SYNTHESIZE(string, start_time, Start_time);   // 起租时间
    CC_SYNTHESIZE(string, end_time, End_time);       // 结束时间
};

typedef std::shared_ptr<Building_owner_room_relDO> PtrBuilding_owner_room_relDO;

#endif
