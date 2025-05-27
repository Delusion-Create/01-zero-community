#pragma once
#ifndef _GETPAYMENTDETAILEDCARRECORD_DTO_
#define _GETPAYMENTDETAILEDCARRECORD_DTO_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 车辆缴费记录数据传输对象
class GetPaymentDetailedRecordDTO : public oatpp::DTO {
    DTO_INIT(GetPaymentDetailedRecordDTO, DTO);

    // 缴费ID
    API_DTO_FIELD_DEFAULT(Int32, fee_detail_id, ZH_WORDS_GETTER("fee.feeDetailId.summary"));
    // 周期(单位:月)
    API_DTO_FIELD_DEFAULT(Float64, cycle, ZH_WORDS_GETTER("fee.cycle.summary"));
    // 缴费方式
    API_DTO_FIELD_DEFAULT(String, paymentMethod, ZH_WORDS_GETTER("fee.field.paymentMethod"));
    // 应收金额(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, receivable_amount, ZH_WORDS_GETTER("fee.receivableAmount.summary"));
    // 实收金额(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, received_amount, ZH_WORDS_GETTER("fee.receivedAmount.summary"));
    // 缴费时间
    API_DTO_FIELD_DEFAULT(String, pay_fee_time, ZH_WORDS_GETTER("time.field.payFeeTime"));
    // 缴费起始时间
    API_DTO_FIELD_DEFAULT(String, creat_time, ZH_WORDS_GETTER("time.filed.creatTime"));
    // 缴费结束时间
    API_DTO_FIELD_DEFAULT(String, deadline_time, ZH_WORDS_GETTER("time.field.deadLineTime"));
    // 收银员
    API_DTO_FIELD_DEFAULT(String, cashier_name, ZH_WORDS_GETTER("usr.fee.cashierName"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("common.field.status"));
    // 备注
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("common.field.remark"));
    // 操作
    API_DTO_FIELD_DEFAULT(String, action, ZH_WORDS_GETTER("common.field.action"));
};

#include OATPP_CODEGEN_END(DTO)

#endif