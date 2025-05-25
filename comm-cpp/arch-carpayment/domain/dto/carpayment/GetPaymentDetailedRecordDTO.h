#pragma once
#ifndef _GETPAYMENTDETAILEDCARRECORD_DTO_
#define _GETPAYMENTDETAILEDCARRECORD_DTO_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 车辆缴费记录数据传输对象
class GetPaymentDetailedRecordDTO : public oatpp::DTO {
    DTO_INIT(GetPaymentDetailedRecordDTO, DTO);

    // 缴费ID
    API_DTO_FIELD_DEFAULT(Int32, paymentId, ZH_WORDS_GETTER("fee.feeid.sumary"));
    // 周期(单位:月)
    API_DTO_FIELD_DEFAULT(Float32, periodMonth, ZH_WORDS_GETTER("fee.periodMonth.sumary"));
    // 缴费方式
    API_DTO_FIELD_DEFAULT(String, paymentMethod, ZH_WORDS_GETTER("fee.field.paymentMethod"));
    // 应收金额(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, receivableAmount, ZH_WORDS_GETTER("fee.receivableAmount.sumary"));
    // 实收金额(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, receivedAmount, ZH_WORDS_GETTER("fee.receivedAmount.sumary"));
    // 缴费时间
    API_DTO_FIELD_DEFAULT(String, paymentTime, ZH_WORDS_GETTER("time.field.setup"));
    // 缴费起始时间
    API_DTO_FIELD_DEFAULT(String, paymentStartTime, ZH_WORDS_GETTER("time.field.StartTime"));
    // 缴费结束时间
    API_DTO_FIELD_DEFAULT(String, paymentEndTime, ZH_WORDS_GETTER("time.field.endTime"));
    // 收银员
    API_DTO_FIELD_DEFAULT(String, cashier, ZH_WORDS_GETTER("usr.fee.cashier"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("common.field.status"));
    // 备注
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("common.field.remark"));
    // 操作
    API_DTO_FIELD_DEFAULT(String, action, ZH_WORDS_GETTER("common.field.action"));
};

#include OATPP_CODEGEN_END(DTO)

#endif