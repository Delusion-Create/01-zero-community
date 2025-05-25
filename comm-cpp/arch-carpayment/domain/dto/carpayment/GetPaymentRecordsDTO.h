#pragma once
#ifndef _GETPAYMENTRECORDS_DTO_
#define _GETPAYMENTRECORDS_DTO_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 获取缴费记录列表数据传输对象
class GetPaymentRecordsDTO : public oatpp::DTO {
    DTO_INIT(GetPaymentRecordsDTO, DTO);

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
    // 缴费起始段
    API_DTO_FIELD_DEFAULT(String, paymentPeriod, ZH_WORDS_GETTER("fee.field.paymentPeriod"));
    // 缴费时间
    API_DTO_FIELD_DEFAULT(String, paymentTime, ZH_WORDS_GETTER("fee.field.paymentTime"));
    // 收银员
    API_DTO_FIELD_DEFAULT(String, cashier, ZH_WORDS_GETTER("usr.fee.cashier"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("common.filed.status"));
    // 备注
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("common.field.remark"));
    // 操作
    API_DTO_FIELD_DEFAULT(String, action, ZH_WORDS_GETTER("common.field.action"));
};

class GetPaymentRecordsPageDTO : public PageDTO<GetPaymentRecordsDTO::Wrapper>
{
    DTO_INIT(GetPaymentRecordsPageDTO, PageDTO<GetPaymentRecordsDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif