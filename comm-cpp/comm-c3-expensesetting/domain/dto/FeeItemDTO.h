#pragma once
/*
 Copyright Zero One Star. All rights reserved.
 @Author: awei
 @Date: 2025/05/17
*/

#ifndef _FEEITEMDTO_H_
#define _FEEITEMDTO_H_

#include "../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 添加费用项传输模型
 */
class FeeItemAddDTO : public oatpp::DTO
{
	DTO_INIT(FeeItemAddDTO, DTO);

    // 费用类型
    API_DTO_FIELD_DEFAULT(String, feeName, ZH_WORDS_GETTER("fee-item.field.name"));

    // 费用标识
    API_DTO_FIELD_DEFAULT(String, feeIcon, ZH_WORDS_GETTER("fee-item.field.icon"));

    // 缴费周期（单位：月）
    API_DTO_FIELD(Int32, paymentCycle, ZH_WORDS_GETTER("fee-item.field.payment-cycle"), true, 1);

    // 收费项目
    API_DTO_FIELD_DEFAULT(String, chargeItem, ZH_WORDS_GETTER("fee-item.field.charge-item"));

    // 付费类型（周期性、一次性）
    API_DTO_FIELD_DEFAULT(String, payType, ZH_WORDS_GETTER("fee-item.field.pay-type"));

    // 预付期（单位：天）
    API_DTO_FIELD_DEFAULT(String, prepaymentDays, ZH_WORDS_GETTER("fee-item.field.prepayment-days"));

    // 开始时间（建议格式：yyyy-MM-dd HH:mm:ss）
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("fee-item.field.start-time"));

    // 结束时间（建议格式：yyyy-MM-dd HH:mm:ss）
    API_DTO_FIELD_DEFAULT(String, endTime, ZH_WORDS_GETTER("fee-item.field.end-time"));

    // 单位（元、平方米等）
    API_DTO_FIELD_DEFAULT(String, unit, ZH_WORDS_GETTER("fee-item.field.unit"));

    // 是否支持账户抵扣（Y/N）
    API_DTO_FIELD_DEFAULT(String, accountDeductible, ZH_WORDS_GETTER("fee-item.field.account-deductible"));

    // 是否支持手机缴费（Y/N）
    API_DTO_FIELD_DEFAULT(String, mobilePay, ZH_WORDS_GETTER("fee-item.field.mobile-pay"));

    // 进位方式（四舍五入、向上取整等）
    API_DTO_FIELD_DEFAULT(String, roundingType, ZH_WORDS_GETTER("fee-item.field.rounding-type"));

    // 保留小数位（如 0、1、2）
    API_DTO_FIELD(Int32, decimalPlace, ZH_WORDS_GETTER("fee-item.field.decimal-place"), true, 1);

    // 计算公式（公式编码或表达式）
    API_DTO_FIELD_DEFAULT(String, formula, ZH_WORDS_GETTER("fee-item.field.formula"));

    // 计费单价（如 2.5 元/平方米）
    API_DTO_FIELD_DEFAULT(String, unitPrice, ZH_WORDS_GETTER("fee-item.field.unit-price"));

    // 是否固定费用（Y/N）
    API_DTO_FIELD_DEFAULT(String, fixedFee, ZH_WORDS_GETTER("fee-item.field.fixed-fee"));
};


/**
 * 完整费用项 DTO（带主键 ID）
 */
class FeeItemDTO : public FeeItemAddDTO
{
	DTO_INIT(FeeItemDTO, FeeItemAddDTO);

	// 主键 ID
	API_DTO_FIELD_DEFAULT(String, feeId, ZH_WORDS_GETTER("fee-itemlog.field.caId"));
};


/**
 * 分页费用项 DTO（用于分页查询结果）
 */
class FeeItemPageDTO : public PageDTO<FeeItemDTO::Wrapper>
{
	DTO_INIT(FeeItemPageDTO, PageDTO<FeeItemDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_FEEITEMDTO_H_
