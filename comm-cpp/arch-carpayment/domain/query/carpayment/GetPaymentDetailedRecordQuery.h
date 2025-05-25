#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/12/03 11:01:02

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

	  https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#ifndef _GETPAYMENTDETAILEDRECORDQUERY_H_
#define _GETPAYMENTDETAILEDRECORDQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个查询车辆费用信息的数据传输模型
 */
class GetPaymentDetailedRecordQuery : public PageQuery
{
	DTO_INIT(GetPaymentDetailedRecordQuery, PageQuery);

    // 费用项
    API_DTO_FIELD_DEFAULT(String, feeType, ZH_WORDS_GETTER("fee.feeUsage.sumary"));
    // 收费对象
    API_DTO_FIELD_DEFAULT(String, chargeObject, ZH_WORDS_GETTER("usr.fee.charged"));
    // 周期(单位:月)
    API_DTO_FIELD_DEFAULT(Int32, periodMonth, ZH_WORDS_GETTER("fee.periodMonth.sumary"));
    // 应收金额/实收金额(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, receivableAmountall, ZH_WORDS_GETTER("fee.receivableAmount.sumary"));
    // 缴费方式
    API_DTO_FIELD_DEFAULT(String, paymentMethod, ZH_WORDS_GETTER("fee.field.paymentMethod"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_VEHICLEFEEQUERY_H_