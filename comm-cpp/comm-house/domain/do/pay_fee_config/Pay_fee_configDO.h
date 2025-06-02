#pragma once

#ifndef _PAY_FEE_CONFIG_DO_
#define _PAY_FEE_CONFIG_DO_
#include "../DoInclude.h"

class Pay_fee_configDO
{
    // 费用ID
    CC_SYNTHESIZE(string, config_id, Config_id);
    // 业务ID
    CC_SYNTHESIZE(string, b_id, B_id);
    // 小区ID
    CC_SYNTHESIZE(string, community_id, Community_id);
    // 费用类型
    CC_SYNTHESIZE(string, fee_type_cd, Fee_type_cd);
    // 每平米收取的单价
    CC_SYNTHESIZE(string, square_price, Square_price);
    // 附加费用
    CC_SYNTHESIZE(string, additional_amount, Additional_amount);
    // 创建时间
    CC_SYNTHESIZE(string, create_time, Create_time);
    // 数据状态
    CC_SYNTHESIZE(string, status_cd, Status_cd);
    // 默认费用
    CC_SYNTHESIZE(string, is_default, Is_default);
    // 开始时间
    CC_SYNTHESIZE(string, start_time, Start_time);
    // 结束时间
    CC_SYNTHESIZE(string, end_time, End_time);
    // 费用标识
    CC_SYNTHESIZE(string, fee_flag, Fee_flag);
    // 费用项名称
    CC_SYNTHESIZE(string, fee_name, Fee_name);
    // 计算公式
    CC_SYNTHESIZE(string, computing_formula, Computing_formula);
    // 出账类型
    CC_SYNTHESIZE(string, bill_type, Bill_type);
    // 缴费周期
    CC_SYNTHESIZE(string, payment_cycle, Payment_cycle);
    // 付费类型
    CC_SYNTHESIZE(string, payment_cd, Payment_cd);
    // 自定义公式内容
    CC_SYNTHESIZE(string, computing_formula_text, Computing_formula_text);
    // 是否账户抵扣
    CC_SYNTHESIZE(string, deduct_from, Deduct_from);
    // 是否线上缴费
    CC_SYNTHESIZE(string, pay_online, Pay_online);
    // 进位
    CC_SYNTHESIZE(string, scale, Scale);
    // 小数点位数
    CC_SYNTHESIZE(int, decimal_place, Decimal_place);
    // 单位
    CC_SYNTHESIZE(string, units, Units);
    // 预付期
    CC_SYNTHESIZE(string, prepayment_period, Prepayment_period);

public:
    Pay_fee_configDO() {}
};
typedef std::shared_ptr<Pay_fee_configDO> PtrPay_fee_configDO;
#endif
