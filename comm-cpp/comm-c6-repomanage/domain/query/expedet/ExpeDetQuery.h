#pragma once

#ifndef _EXPEDETQUERY_H_
#define _EXPEDETQUERY_H_

#include "domain/vo/BaseJsonVO.h"
#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class CostStateQuery : public PageQuery
{
	DTO_INIT(CostStateQuery, DTO);
	//起始时间
	API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("expedet.field.startTime"));
	//结束时间
	API_DTO_FIELD_DEFAULT(String, endTime, ZH_WORDS_GETTER("expedet.field.endTime"));
	//房屋编号
	API_DTO_FIELD_DEFAULT(String, HourseID, ZH_WORDS_GETTER("expedet.field.HourseID"));
	//合同名称
	API_DTO_FIELD_DEFAULT(String, ContractName, ZH_WORDS_GETTER("expedet.field.ContractName"));
	//业主姓名
	API_DTO_FIELD_DEFAULT(String, ProprietorName, ZH_WORDS_GETTER("expedet.field.ProprietorName"));
	//车牌号
	API_DTO_FIELD_DEFAULT(String, PlateNumber, ZH_WORDS_GETTER("expedet.field.PlateNumber"));
	//手机号
	API_DTO_FIELD_DEFAULT(String, PhoneNumber, ZH_WORDS_GETTER("expedet.field.PhoneNumber"));

};

#include OATPP_CODEGEN_END(DTO)

#endif
