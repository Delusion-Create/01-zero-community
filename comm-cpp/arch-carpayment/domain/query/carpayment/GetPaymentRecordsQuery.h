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
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("fee.feeName.summary"));
	// 收费对象
	API_DTO_FIELD_DEFAULT(String, value, ZH_WORDS_GETTER("usr.fee.value"));
	// 建账时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("time.filed.creatTime"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_VEHICLEFEEQUERY_H_