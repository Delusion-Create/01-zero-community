#pragma once

#ifndef _CONTRACT_ROOM_DO_
#define _CONTRACT_ROOM_DO_
#include "../DoInclude.h"

class Contract_roomDO
{
    // 主键ID
    CC_SYNTHESIZE(string, cr_id, Cr_id);
    // 合同ID
    CC_SYNTHESIZE(string, contract_id, Contract_id);
    // 房屋ID
    CC_SYNTHESIZE(string, room_id, Room_id);
    // 房屋名称
    CC_SYNTHESIZE(string, room_name, Room_name);
    // 业主ID
    CC_SYNTHESIZE(string, owner_id, Owner_id);
    // 业主名称
    CC_SYNTHESIZE(string, owner_name, Owner_name);
    // 商户ID
    CC_SYNTHESIZE(string, store_id, Store_id);
    // 创建时间
    CC_SYNTHESIZE(string, create_time, Create_time);
    // 数据状态
    CC_SYNTHESIZE(string, status_cd, Status_cd);

public:
    Contract_roomDO() {}

};
typedef std::shared_ptr<Contract_roomDO> PtrContract_roomDO;
#endif

