#pragma once
#ifndef _SUMMFEE_DO
#define _SUMMFEE_DO

#include "../DoInclude.h"
/**
 * 费用汇总实体类
 */
class SummfeeDO
{
	// 收据ID
	CC_SYNTHESIZE(string, receipt_id, Receipt_id);
	// 小区ID
	CC_SYNTHESIZE(string, community_id, Community_id);
	// 收据对象 3333 房屋 6666 车位车辆
	CC_SYNTHESIZE(string, obj_type, Obj_type);
	// 费用项ID
	CC_SYNTHESIZE(string, obj_id, Obj_id);
	// 费用项名称
	CC_SYNTHESIZE(string, obj_name, Obj_name);
	// 创建时间
	CC_SYNTHESIZE(string, create_time, Create_time);
	// 应收金额
	CC_SYNTHESIZE(string, receivable_amount, Receivable_amount);
	// 实收金额
	CC_SYNTHESIZE(string, amount, Amount);
public:
	SummfeeDO() {
		create_time = "";
		obj_id = "";
		obj_name = "";
		receivable_amount = "";
		amount = "";
	}
};

// 给SummfeeDO智能指针设定一个别名方便使用
typedef std::shared_ptr<SummfeeDO> PtrSummfeeDO;
#endif // !_SUMMFEEDO_H_