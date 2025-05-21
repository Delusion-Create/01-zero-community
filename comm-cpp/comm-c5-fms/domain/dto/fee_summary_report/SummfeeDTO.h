#pragma once


#ifndef _SUMMFEEDTO_H_
#define _SUMMFEEDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/*
	添加导出费用汇总模型
*/

class FeeSummaryDTO : public oatpp::DTO 
{

	DTO_INIT(FeeSummaryDTO, DTO);

	// 时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("user.field.nickname"));
	// 费用项id
	API_DTO_FIELD_DEFAULT(String, obj_id, ZH_WORDS_GETTER("user.field.age"));
	// 费用项名称
	API_DTO_FIELD_DEFAULT(String, obj_name, ZH_WORDS_GETTER("user.field.idCard"));
	// 应收金额（单位：元）
	API_DTO_FIELD_DEFAULT(String, receivable_amount, ZH_WORDS_GETTER("user.field.idCard"));
	// 实收金额（单位：元）
	API_DTO_FIELD_DEFAULT(String, amount, ZH_WORDS_GETTER("user.field.idCard"));


};


// 费用汇总分页
class FeeSummaryPageDTO : public PageDTO<FeeSummaryDTO::Wrapper> {
	
	DTO_INIT(FeeSummaryPageDTO, PageDTO<FeeSummaryDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _USERDTO_H_