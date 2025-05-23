#pragma once
#ifndef _GETPayMENTRECORDSQUERY_H_
#define _GETPAYMENTRECORDSQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个获取缴费记录的数据传输模型
 */
class GetPaymentRecordsQuery : public PageQuery
{
	DTO_INIT(GetPaymentRecordsQuery, PageQuery);

	// 费用项
	API_DTO_FIELD_DEFAULT(String, feeUsage, ZH_WORDS_GETTER("fee.feeUsage.sumary"));
	// 费用标识
	API_DTO_FIELD_DEFAULT(String, feeCode, ZH_WORDS_GETTER("fee.feeCode.sumary"));
	// 建账时间
	API_DTO_FIELD_DEFAULT(String, buildTime, ZH_WORDS_GETTER("time.filed.setup"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_VEHICLEFEEQUERY_H_