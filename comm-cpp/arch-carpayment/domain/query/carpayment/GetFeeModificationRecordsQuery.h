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
#ifndef _GETFEEMODIFICATIONRECORDSQUERY_H_
#define _GETFEEMODIFICATIONRECORDSQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个查询车辆费用信息的数据传输模型
 */
class GetFeeModificationRecordsQuery : public PageQuery
{
	DTO_INIT(GetFeeModificationRecordsQuery, PageQuery);

    // 费用类型
    API_DTO_FIELD_DEFAULT(String, feeType, ZH_WORDS_GETTER("fee.field.feeType"));
    // 收费项目
    API_DTO_FIELD_DEFAULT(String, feeItem, ZH_WORDS_GETTER("fee.field.feeItem"));
    // 费用标识
    API_DTO_FIELD_DEFAULT(String, feeCode, ZH_WORDS_GETTER("fee.field.feeCode"));
    // 催缴类型
    API_DTO_FIELD_DEFAULT(String, urgeType, ZH_WORDS_GETTER("fee.field.urgeType"));
    // 付费类型
    API_DTO_FIELD_DEFAULT(String, payType, ZH_WORDS_GETTER("fee.field.payType"));
    // 缴费周期(单位:月)
    API_DTO_FIELD_DEFAULT(Int32, chargePeriodMonth, ZH_WORDS_GETTER("fee.field.chargePeriodMonth"));
    // 有效期
    API_DTO_FIELD_DEFAULT(String, validityPeriod, ZH_WORDS_GETTER("fee.field.validityPeriod"));
    // 计费单价(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, unitPrice, ZH_WORDS_GETTER("fee.field.unitPrice"));
    // 附加/固定费用(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, extraOrFixedFee, ZH_WORDS_GETTER("fee.field.extraOrFixedFee"));
    // 账户抵扣
    API_DTO_FIELD_DEFAULT(String, isAccountDeductible, ZH_WORDS_GETTER("fee.field.isAccountDeductible"));
    // 手机缴费
    API_DTO_FIELD_DEFAULT(String, isMobilePay, ZH_WORDS_GETTER("fee.field.isMobilePay"));
    // 进位方式
    API_DTO_FIELD_DEFAULT(String, carryMode, ZH_WORDS_GETTER("fee.field.carryMode"));
    // 保留小数
    API_DTO_FIELD_DEFAULT(Int32, decimalLength, ZH_WORDS_GETTER("fee.field.decimalLength"));
    // 动作
    API_DTO_FIELD_DEFAULT(String, action, ZH_WORDS_GETTER("common.field.action"));
    // 操作人
    API_DTO_FIELD_DEFAULT(String, operatorName, ZH_WORDS_GETTER("common.field.operatorName"));
    // 操作时间
    API_DTO_FIELD_DEFAULT(String, operateTime, ZH_WORDS_GETTER("common.field.operateTime"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_VEHICLEFEEQUERY_H_