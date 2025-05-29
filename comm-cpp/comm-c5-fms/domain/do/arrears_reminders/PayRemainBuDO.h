#pragma once
#ifndef _PAYREMAINBUDO_H_
#define _PAYREMAINBUDO_H_
#include "../DoInclude.h"
#include "../../../Macros.h"
/**
 * ´ß½ÉÊý¾Ý±í
 */
class PayRemainBuDO
{
	CC_SYNTHESIZE(std::string, ofc_id, Ofc_Id);
	CC_SYNTHESIZE(std::string, owner_name, Owner_Name);
	CC_SYNTHESIZE(std::string, payer_obj_name, Payer_Obj_Name);
	CC_SYNTHESIZE(std::string, fee_name, Fee_Name);
	CC_SYNTHESIZE(std::string, amountd_owed, Amountd_Owed);
	CC_SYNTHESIZE(std::string, start_time, Start_Time);
	CC_SYNTHESIZE(std::string, callable_way, Callable_Way);
	CC_SYNTHESIZE(std::string, staff_name, Staff_Name);
	CC_SYNTHESIZE(std::string, state, State);
	CC_SYNTHESIZE(std::string, remark, Remark);
	CC_SYNTHESIZE(std::string, create_time, Create_Time);
public:
	PayRemainBuDO()
		:ofc_id(""),
		owner_name(""),
		payer_obj_name(""),
		fee_name(""),
		amountd_owed(""),
		start_time(""),
		callable_way(""),
		staff_name(""),
		state(""),
		remark(""),
		create_time("")
	{}
};
#endif // !_PAYREMAINBUDO_H_
