#pragma once

#ifndef _CONTRACTPAYQUERY_H_
#define _CONTRACTPAYQUERY_H_


#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 合同收费分页查询对象
class ContractpayQuery : public PageQuery {
	DTO_INIT(ContractpayQuery, PageQuery);
	API_DTO_FIELD_DEFAULT(String, contract_code, ZH_WORDS_GETTER("contractpay.field.code")); // 合同编码
	API_DTO_FIELD_DEFAULT(String, contract_name, ZH_WORDS_GETTER("contractpay.field.name")); // 合同名称
	API_DTO_FIELD_DEFAULT(String, contract_type, ZH_WORDS_GETTER("contractpay.field.type")); // 合同类型
};

// 获取合同缴费记录分页查询对象
class ContractpayRecordQuery : public PageQuery {
	DTO_INIT(ContractpayRecordQuery, PageQuery);
	API_DTO_FIELD_DEFAULT(String, contract_code, ZH_WORDS_GETTER("contractpay.field.code")); // 合同编码
	API_DTO_FIELD_DEFAULT(String, contract_name, ZH_WORDS_GETTER("contractpay.field.name")); // 合同名称
	API_DTO_FIELD_DEFAULT(String, contract_type, ZH_WORDS_GETTER("contractpay.field.type")); // 合同类型
};

#include OATPP_CODEGEN_END(DTO)


#endif // !_CONTRACTPAYQUERY_H_
