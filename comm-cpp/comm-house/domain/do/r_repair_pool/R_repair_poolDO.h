#pragma once

#ifndef _R_REPAIR_POOL_DO_
#define _R_REPAIR_POOL_DO_
#include "../DoInclude.h"

class R_repair_poolDO
{
    // 报修ID
    CC_SYNTHESIZE(string, repair_id, Repair_id);
    // 业务ID
    CC_SYNTHESIZE(string, b_id, B_id);
    // 小区ID
    CC_SYNTHESIZE(string, community_id, Community_id);
    // 报修类型
    CC_SYNTHESIZE(string, repair_type, Repair_type);
    // 报修人姓名
    CC_SYNTHESIZE(string, repair_name, Repair_name);
    // 手机号
    CC_SYNTHESIZE(string, tel, Tel);
    // 报修内容
    CC_SYNTHESIZE(string, context, Context);
    // 创建时间
    CC_SYNTHESIZE(string, create_time, Create_time);
    // 报修状态
    CC_SYNTHESIZE(string, state, State);
    // 数据状态
    CC_SYNTHESIZE(string, status_cd, Status_cd);
    // 报修对象类型
    CC_SYNTHESIZE(string, repair_obj_type, Repair_obj_type);
    // 报修对象ID
    CC_SYNTHESIZE(string, repair_obj_id, Repair_obj_id);
    // 报修对象名称
    CC_SYNTHESIZE(string, repair_obj_name, Repair_obj_name);
    // 预约时间
    CC_SYNTHESIZE(string, appointment_time, Appointment_time);
    // 维修类型
    CC_SYNTHESIZE(string, maintenance_type, Maintenance_type);
    // 报修渠道
    CC_SYNTHESIZE(string, repair_channel, Repair_channel);
    // 维修物料
    CC_SYNTHESIZE(string, repair_materials, Repair_materials);
    // 费用明细
    CC_SYNTHESIZE(string, repair_fee, Repair_fee);
    // 支付方式
    CC_SYNTHESIZE(string, pay_type, Pay_type);

public:
    R_repair_poolDO() {}
};
typedef std::shared_ptr<R_repair_poolDO> PtrR_repair_poolDO;
#endif


