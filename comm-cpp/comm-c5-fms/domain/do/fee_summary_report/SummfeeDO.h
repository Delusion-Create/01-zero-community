#pragma once
#ifndef _SUMMFEE_DO
#define _SUMMFEE_DO

#include "../DoInclude.h"

/**
 * 费用汇总数据对象
 */
class SummfeeDO
{
public:
    //// 收据ID
    //CC_SYNTHESIZE(string, receipt_id, Receipt_id);
    // 创建时间
    CC_SYNTHESIZE(string, create_time, Create_time);
    // 费用对象ID
    CC_SYNTHESIZE(string, obj_id, Obj_id);
    // 费用对象名称
    CC_SYNTHESIZE(string, obj_name, Obj_name);
    // 应收金额
    CC_SYNTHESIZE(string, receivable_amount, Receivable_amount);
    // 实收金额
    CC_SYNTHESIZE(string, amount, Amount);
    

public:
    SummfeeDO() {
        //receipt_id = "";
        create_time = "";
        obj_id = "";
        obj_name = "";
        receivable_amount = "";
        amount = "";
    }
};

// 定义SummfeeDO智能指针类型
typedef std::shared_ptr<SummfeeDO> PtrSummfeeDO;
#endif // !_SUMMFEEDO_H_