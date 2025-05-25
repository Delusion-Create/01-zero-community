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
    API_DTO_FIELD_DEFAULT(String, feeName, ZH_WORDS_GETTER("fee-item.field.feeName"));

    // 费用标识
    API_DTO_FIELD_DEFAULT(String, feeIcon, ZH_WORDS_GETTER("fee-item.field.feeIcon"));

    // 缴费周期
    API_DTO_FIELD(Int32, paymentCycle, ZH_WORDS_GETTER("fee-item.field.paymentCycle"), true, 1);

    // 收费项目
    API_DTO_FIELD_DEFAULT(String, chargeItem, ZH_WORDS_GETTER("fee-item.field.chargeItem"));

    // 付费类型
    API_DTO_FIELD_DEFAULT(String, payType, ZH_WORDS_GETTER("fee-item.field.payType"));

    // 预付期
    API_DTO_FIELD_DEFAULT(String, prepaymentDays, ZH_WORDS_GETTER("fee-item.fieldprepaymentDays"));

    // 开始时间
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("fee-item.field.startTime"));

    // 结束时间
    API_DTO_FIELD_DEFAULT(String, endTime, ZH_WORDS_GETTER("fee-item.field.endTime"));

    // 单位
    API_DTO_FIELD_DEFAULT(String, unit, ZH_WORDS_GETTER("fee-item.field.unit"));

    // 是否支持账户抵扣
    API_DTO_FIELD_DEFAULT(String, accountDeductible, ZH_WORDS_GETTER("fee-item.field.accountDeductible"));

    // 手机缴费
    API_DTO_FIELD_DEFAULT(String, mobilePay, ZH_WORDS_GETTER("fee-item.field.mobilePay"));

    // 进位方式
    API_DTO_FIELD_DEFAULT(String, roundingType, ZH_WORDS_GETTER("fee-item.field.roundingType"));

    // 保留小数位
    API_DTO_FIELD(Int32, decimalPlace, ZH_WORDS_GETTER("fee-item.field.decimalPlace"), true, 1);

    // 计算公式
    API_DTO_FIELD_DEFAULT(String, formula, ZH_WORDS_GETTER("fee-item.field.formula"));

    // 计费单价
    API_DTO_FIELD_DEFAULT(String, unitPrice, ZH_WORDS_GETTER("fee-item.field.unitPrice"));

    // 固定费用
    API_DTO_FIELD_DEFAULT(String, fixedFee, ZH_WORDS_GETTER("fee-item.field.fixedFee"));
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
