#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2025/05/17 19:56:09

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
#ifndef _PAYFEEQUERY_H_
#define _PAYFEEQUERY_H_

#include "../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class PayFeeQuery : public PageQuery
{
	DTO_INIT(PayFeeQuery, PageQuery);

	// 编号
	API_DTO_FIELD_DEFAULT(String, configId, ZH_WORDS_GETTER("pay-fee.field.configId"));
	// 费用类型
	API_DTO_FIELD_DEFAULT(String, feeType, ZH_WORDS_GETTER("pay-fee.field.feeType"));
	// 收费项目
	API_DTO_FIELD_DEFAULT(String, feeItem, ZH_WORDS_GETTER("pay-fee.field.feeItem"));
	// 费用标识  ()
	API_DTO_FIELD_DEFAULT(String, feeIcon, ZH_WORDS_GETTER("pay-fee.field.feeIcon"));
	// 催缴类型 ()
	API_DTO_FIELD_DEFAULT(Int32, urgeType, ZH_WORDS_GETTER("pay-fee.field.urgeType"));
	// 付费类型 ()
	API_DTO_FIELD_DEFAULT(Int32, payType, ZH_WORDS_GETTER("pay-fee.field.payType"));
	// 缴费周期(单位:月)
	API_DTO_FIELD_DEFAULT(Int32, payCycle, ZH_WORDS_GETTER("pay-fee.field.payCycle"));
	// 有效期
	API_DTO_FIELD_DEFAULT(String, validDate, ZH_WORDS_GETTER("pay-fee.field.validDate"));
	// 公式
	API_DTO_FIELD_DEFAULT(String, computingFormula, ZH_WORDS_GETTER("pay-fee.field.computingFormula"));
	// 计费单价(单位:元)
	API_DTO_FIELD_DEFAULT(Float64, squarePrice, ZH_WORDS_GETTER("pay-fee.field.squarePrice"));
	// 附加/固定费用(单位:元)
	API_DTO_FIELD_DEFAULT(Float64, additionalAmount, ZH_WORDS_GETTER("pay-fee.field.additionalAmount"));
	// 账户抵扣
	API_DTO_FIELD_DEFAULT(String, deductFrom, ZH_WORDS_GETTER("pay-fee.field.deductFrom"));
	// 操作

};

#include OATPP_CODEGEN_END(DTO)

#endif // !_PAYFEEQUERY_H_
