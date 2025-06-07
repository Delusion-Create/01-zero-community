#pragma once
#ifndef _GETPAYMENTRECORDS_DTO_
#define _GETPAYMENTRECORDS_DTO_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 获取缴费记录列表数据传输对象
class GetPaymentRecordsDTO : public oatpp::DTO {
    DTO_INIT(GetPaymentRecordsDTO, DTO);

    // 费用项
    API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("fee.feeName.summary"));
    // 收费对象
    API_DTO_FIELD_DEFAULT(String, value, ZH_WORDS_GETTER("usr.fee.value"));
    // 周期(单位:月)
    API_DTO_FIELD_DEFAULT(Float64, cycle, ZH_WORDS_GETTER("fee.cycle.summary"));
    // 应收金额(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, receivable_amount, ZH_WORDS_GETTER("fee.receivableAmount.summary"));
	// 实收金额(单位:元)
    API_DTO_FIELD_DEFAULT(Float64, received_amount, ZH_WORDS_GETTER("fee.receivedAmount.summary"));
    // 缴费起始段
    API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("time.filed.creatTime"));
    // 缴费时间
    API_DTO_FIELD_DEFAULT(String, pay_fee_time, ZH_WORDS_GETTER("time.field.payFeeTime"));
    // 收银员
    API_DTO_FIELD_DEFAULT(String, cashier_name, ZH_WORDS_GETTER("usr.fee.cashierName"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("common.filed.statusCd"));
    // 备注
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("common.field.remark"));
    // 关联一个PayloadDTO负载数据对象
    CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

class GetPaymentRecordsPageDTO : public PageDTO<GetPaymentRecordsDTO::Wrapper>
{
    DTO_INIT(GetPaymentRecordsPageDTO, PageDTO<GetPaymentRecordsDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif