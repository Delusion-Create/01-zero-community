


#pragma once
#ifndef _EXRMREMINDERSDTO_
#define _EXRMREMINDERSDTO_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/*
	添加删除催缴数据模型
*/

class ExRemindersRmoveDTO : public oatpp::DTO {

	DTO_INIT(ExRemindersRmoveDTO, DTO);

	//// 催缴id
	//API_DTO_FIELD_DEFAULT(String, ofc_id, ZH_WORDS_GETTER("user.field.nickname"));
	//// 费用项id
	//API_DTO_FIELD_DEFAULT(String, obj_id, ZH_WORDS_GETTER("user.field.age"));
	//// 费用项名称
	//API_DTO_FIELD_DEFAULT(String, obj_name, ZH_WORDS_GETTER("user.field.idCard"));
	//// 应收金额（单位：元）
	//API_DTO_FIELD_DEFAULT(String, receivable_amount, ZH_WORDS_GETTER("user.field.idCard"));
	//// 实收金额（单位：元）
	//API_DTO_FIELD_DEFAULT(String, amount, ZH_WORDS_GETTER("user.field.idCard"));



	// 催缴方式
	API_DTO_FIELD_DEFAULT(String, callable_way, ZH_WORDS_GETTER("user.field.nickname"));
	// 催缴费用
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("user.field.age"));
	// 楼栋
	API_DTO_FIELD_DEFAULT(String, payer_obj_name, ZH_WORDS_GETTER("user.field.idCard"));
	// 应收时间段
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("user.field.idCard"));

};

#include OATPP_CODEGEN_END(DTO)
#endif // !_EXRMREMINDERSDTO_