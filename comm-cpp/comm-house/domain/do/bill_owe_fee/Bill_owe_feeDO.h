#pragma once

#ifndef _BILL_OWE_FEE_DO_
#define _BILL_OWE_FEE_DO_
#include "../DoInclude.h"

class Bill_owe_feeDO
{
    // 欠费主键
    CC_SYNTHESIZE(string, owe_id, Owe_id);
    // 账单ID
    CC_SYNTHESIZE(string, bill_id, Bill_id);
    // 费用ID
    CC_SYNTHESIZE(string, fee_id, Fee_id);
    // 账期欠费金额
    CC_SYNTHESIZE(string, bill_amount_owed, Bill_amount_owed);
    // 当前欠费金额
    CC_SYNTHESIZE(string, amount_owed, Amount_owed);
    // 费用结束时间
    CC_SYNTHESIZE(string, fee_end_time, Fee_end_time);
    // 业主ID
    CC_SYNTHESIZE(string, owner_id, Owner_id);
    // 业主名称
    CC_SYNTHESIZE(string, owner_name, Owner_name);
    // 业主联系电话
    CC_SYNTHESIZE(string, owner_tel, Owner_tel);
    // 付费对象名称
    CC_SYNTHESIZE(string, payer_obj_name, Payer_obj_name);
    // 付费对象类型
    CC_SYNTHESIZE(string, payer_obj_type, Payer_obj_type);
    // 小区ID
    CC_SYNTHESIZE(string, community_id, Community_id);
    // 状态
    CC_SYNTHESIZE(string, state, State);
    // 创建时间
    CC_SYNTHESIZE(string, create_time, Create_time);
    // 截止时间
    CC_SYNTHESIZE(string, deadline_time, Deadline_time);

public:
    Bill_owe_feeDO() {}
};
typedef std::shared_ptr<Bill_owe_feeDO> PtrBill_owe_feeDO;
#endif

