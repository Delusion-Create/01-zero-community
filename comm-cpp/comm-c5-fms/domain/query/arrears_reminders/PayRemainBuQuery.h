#pragma once
#ifndef _PAYREMAINBUQUERY_H_
#define _PAYREMAINBUQUERY_H_

#include "../../GlobalInclude.h"
#include "../../../../lib-oatpp/include/domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 示例分页查询对象
 */
class PayRemainBuQuery : public PageQuery
{
	DTO_INIT(PayRemainBuQuery, PageQuery);
	DTO_FIELD(String, owner_name);
	DTO_FIELD_INFO(owner_name) {
		info->description = ZH_WORDS_GETTER("Bupayremind.field.owner_name");
	}
	DTO_FIELD(String, fee_name);
	DTO_FIELD_INFO(fee_name) {
		info->description = ZH_WORDS_GETTER("Bupayremind.field.fee_name");
	};
	DTO_FIELD(String, callable_way);
	DTO_FIELD_INFO(callable_way) {
		info->description = ZH_WORDS_GETTER("Bupayremind.field.callable_way");
	}
	DTO_FIELD(String, staff_name);
	DTO_FIELD_INFO(staff_name) {
		info->description = ZH_WORDS_GETTER("Bupayremind.field.staff_name");
	}
	DTO_FIELD(String, state);
	DTO_FIELD_INFO(state) {
		info->description = ZH_WORDS_GETTER("Bupayremind.field.state");
	}
	
	
	//// 业主名称
	//API_DTO_FIELD_DEFAULT(String, owner_name, ZH_WORDS_GETTER("Bupayremind.field.owner_name"));
	//// 费用名称
	//API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("Bupayremind.field.fee_name"));
	//// 催缴方式
	//API_DTO_FIELD_DEFAULT(String, callable_way, ZH_WORDS_GETTER("Bupayremind.field.callable_way"));
	////催缴人
	//API_DTO_FIELD_DEFAULT(String, staff_name, ZH_WORDS_GETTER("Bupayremind.field.staff_name"));
	////状态
	//API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("Bupayremind.field.state"));
};

#include OATPP_CODEGEN_END(DTO)
#endif 