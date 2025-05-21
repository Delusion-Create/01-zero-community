#pragma once


#ifndef _EXREMINDERSDTO_H_
#define _EXREMINDERSDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/*
	添加导出催缴数据模型
*/

class RemindersExportDTO : public oatpp::DTO {

	DTO_INIT(RemindersExportDTO, DTO);

	// 催缴方式
	API_DTO_FIELD_DEFAULT(String, callable_way, ZH_WORDS_GETTER("user.field.nickname"));
	// 催缴费用
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("user.field.age"));
	// 楼栋
	API_DTO_FIELD_DEFAULT(String, payer_obj_name, ZH_WORDS_GETTER("user.field.idCard"));
	// 应收时间段
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("user.field.idCard"));




};

// 导出费用分页汇总
class  RemindersExportPageDTO : public PageDTO<RemindersExportDTO::Wrapper> {

	DTO_INIT(RemindersExportPageDTO, PageDTO<RemindersExportDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_SAMPLE_DTO_