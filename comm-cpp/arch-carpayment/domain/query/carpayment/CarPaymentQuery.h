#pragma once
#pragma once

#ifndef _Car_Payment_QUERY_
#define _Car_Payment_QUERY_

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

class GetFeeModificationRecordsQuery : public PageQuery
{
	DTO_INIT(GetFeeModificationRecordsQuery, PageQuery);

	// 费用项
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("fee.feeName.summary"));
	// 建账时间
	API_DTO_FIELD_DEFAULT(String, creat_time, ZH_WORDS_GETTER("time.filed.creatTime"));
	// 应收开始时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("time.filed.startTime"));
	// 操作人
	API_DTO_FIELD_DEFAULT(String, create_user_name, ZH_WORDS_GETTER("usr.fee.createUserName"));
};

#include OATPP_CODEGEN_END(DTO)
#endif 