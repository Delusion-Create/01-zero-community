#pragma once
#ifndef _COMPLAINT_DO_
#define _COMPLAINT_DO_

#include "../DoInclude.h"

class ComplaintDO
{
    // 投诉ID
    CC_SYNTHESIZE(string, complaint_id, Complaint_id);
    // 投诉人
    CC_SYNTHESIZE(string, complaint_name, Complaint_name);
    // 投诉类型
    CC_SYNTHESIZE(string, type_cd, Type_cd);
    // 小区ID
    CC_SYNTHESIZE(string, community_id, Community_id);
    // 物业公司ID
    CC_SYNTHESIZE(string, store_id, Store_id);
    // 业主ID
    CC_SYNTHESIZE(string, owner_id, Owner_id);
    // 业主名称
    CC_SYNTHESIZE(string, owner_name, Owner_name);
    // 房屋ID
    CC_SYNTHESIZE(string, room_id, Room_id);
    // 房间名称
    CC_SYNTHESIZE(string, room_name, Room_name);
    // 投诉人联系方式
    CC_SYNTHESIZE(string, tel, Tel);
    // 投诉内容
    CC_SYNTHESIZE(string, context, Context);
    // 投诉处理状态
    CC_SYNTHESIZE(string, state, State);
    // 投诉人ID
    CC_SYNTHESIZE(string, start_user_id, Start_user_id);
    // 创建时间
    CC_SYNTHESIZE(string, create_time, Create_time);
    // 数据状态
    CC_SYNTHESIZE(string, status_cd, Status_cd);

public:
    ComplaintDO() {}
};
typedef std::shared_ptr<ComplaintDO> PtrComplaintDO;
#endif
