#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2025/05/17 19:38:42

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
#ifndef _PAYFEEDTO_H_
#define _PAYFEEDTO_H_

#include "../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 添加菜单目录数据传输模型
 */

// 费用项名称DTO
class ChargeItemDTO : public oatpp::DTO
{
	DTO_INIT(ChargeItemDTO, DTO);

	// 名称
	API_DTO_FIELD_DEFAULT(String, name, ZH_WORDS_GETTER("pay-fee.field.feeItem"));
};

/**
 * 添加费用项传输模型
 */
class FeeItemAddDTO2 : public oatpp::DTO
{
    DTO_INIT(FeeItemAddDTO2, DTO);

    // 费用类型
    API_DTO_FIELD_DEFAULT(String, feeName, ZH_WORDS_GETTER("menu-catalog.field.name"));

    // 费用标识
    API_DTO_FIELD_DEFAULT(String, feeIcon, ZH_WORDS_GETTER("menu-catalog.field.icon"));

    // 缴费周期（单位：月）
    API_DTO_FIELD(Int32, paymentCycle, ZH_WORDS_GETTER("menu-catalog.field.order"), true, 1);

    // 收费项目
    API_DTO_FIELD_DEFAULT(String, chargeItem, ZH_WORDS_GETTER("menu-catalog.field.storeType"));

    // 付费类型（周期性、一次性）
    API_DTO_FIELD_DEFAULT(String, payType, ZH_WORDS_GETTER("menu-catalog.field.isShow"));

    // 预付期（单位：天）
    API_DTO_FIELD_DEFAULT(String, prepaymentDays, ZH_WORDS_GETTER("menu-catalog.field.name"));

    // 开始时间（建议格式：yyyy-MM-dd HH:mm:ss）
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("menu-catalog.field.icon"));

    // 结束时间（建议格式：yyyy-MM-dd HH:mm:ss）
    API_DTO_FIELD_DEFAULT(String, endTime, ZH_WORDS_GETTER("menu-catalog.field.icon"));

    // 单位（元、平方米等）
    API_DTO_FIELD_DEFAULT(String, unit, ZH_WORDS_GETTER("menu-catalog.field.storeType"));

    // 是否支持账户抵扣（Y/N）
    API_DTO_FIELD_DEFAULT(String, accountDeductible, ZH_WORDS_GETTER("menu-catalog.field.isShow"));

    // 是否支持手机缴费（Y/N）
    API_DTO_FIELD_DEFAULT(String, mobilePay, ZH_WORDS_GETTER("menu-catalog.field.name"));

    // 进位方式（四舍五入、向上取整等）
    API_DTO_FIELD_DEFAULT(String, roundingType, ZH_WORDS_GETTER("menu-catalog.field.icon"));

    // 保留小数位（如 0、1、2）
    API_DTO_FIELD(Int32, decimalPlace, ZH_WORDS_GETTER("menu-catalog.field.order"), true, 1);

    // 计算公式（公式编码或表达式）
    API_DTO_FIELD_DEFAULT(String, formula, ZH_WORDS_GETTER("menu-catalog.field.storeType"));

    // 计费单价（如 2.5 元/平方米）
    API_DTO_FIELD_DEFAULT(String, unitPrice, ZH_WORDS_GETTER("menu-catalog.field.isShow"));

    // 是否固定费用（Y/N）
    API_DTO_FIELD_DEFAULT(String, fixedFee, ZH_WORDS_GETTER("menu-catalog.field.isShow"));
};


/**
 * 完整费用项 DTO（带主键 ID）
 */
class FeeItemDTO2 : public FeeItemAddDTO2
{
    DTO_INIT(FeeItemDTO2, FeeItemAddDTO2);

    // 主键 ID
    API_DTO_FIELD_DEFAULT(String, feeId, ZH_WORDS_GETTER("menu-catalog.field.caId"));
};


/**
 * 分页费用项 DTO（用于分页查询结果）
 */
class  PayFeePageDTO : public PageDTO<FeeItemDTO2::Wrapper>
{
	DTO_INIT(PayFeePageDTO, PageDTO<FeeItemDTO2::Wrapper>);
};
// 分页查询费用项DTO

#include OATPP_CODEGEN_END(DTO)

#endif // !PAYFEEDTO_H_
