#pragma once

#ifndef _OWNERPAYMENTQUERY_H_
#define _OWNERPAYMENTQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class OwnerPaymentQuery : public PageQuery
{
	DTO_INIT(OwnerPaymentQuery, PageQuery);

	// 收费大类
	API_DTO_FIELD_DEFAULT(String, feeTypeCd, ZH_WORDS_GETTER("owner-payment-detail.field.feeTypeCd"));
	// 收费项
	API_DTO_FIELD_DEFAULT(String, configName, ZH_WORDS_GETTER("owner-payment-detail.field.configName"));
	// 房屋编号
	API_DTO_FIELD_DEFAULT(String, roomNum, ZH_WORDS_GETTER("owner-payment-detail.field.roomNum"));
	// 业主名称
	API_DTO_FIELD_DEFAULT(String, ownerName, ZH_WORDS_GETTER("owner-payment-detail.field.ownerName"));
	// 年份
	API_DTO_FIELD_DEFAULT(Int32, pfYear, ZH_WORDS_GETTER("owner-payment-detail.field.pfYear")); //Int32

};

#include OATPP_CODEGEN_END(DTO)

#endif // !_OWNERPAYMENTQUERY_H_