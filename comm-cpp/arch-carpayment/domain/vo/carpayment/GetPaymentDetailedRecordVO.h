#pragma once
#ifndef _GETPAYMENTDETAILEDCARRECORD_VO_
#define _GETPAYMENTDETAILEDCARRECORD_VO_

#include "../../GlobalInclude.h"
#include "../../dto/carpayment/GetPaymentDetailedRecordDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 车辆缴费记录详情显示JsonVO对象，用于响应给客户端
 */
class GetPaymentDetailedRecordJsonVO : public JsonVO<GetPaymentDetailedRecordDTO::Wrapper>
{
    DTO_INIT(GetPaymentDetailedRecordJsonVO, JsonVO<GetPaymentDetailedRecordDTO::Wrapper>);
};

/**
 * 车辆缴费记录详情分页显示JsonVO对象，用于响应给客户端
 */
class GetPaymentDetailedRecordPageJsonVO : public JsonVO<PageDTO<GetPaymentDetailedRecordDTO::Wrapper>::Wrapper>
{
    DTO_INIT(GetPaymentDetailedRecordPageJsonVO, JsonVO<PageDTO<GetPaymentDetailedRecordDTO::Wrapper>::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif