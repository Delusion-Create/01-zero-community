#pragma once
#ifndef _GETPAYMENTRECORDS_VO_
#define _GETPAYMENTRECORDS_VO_

#include "../../GlobalInclude.h"
#include "../../dto/carpayment/GetPaymentRecordsDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 获取缴费记录分页显示JsonVO对象，用于响应给客户端
 */
class GetPaymentRecordsPageJsonVO : public JsonVO<GetPaymentRecordsPageDTO::Wrapper>
{
    DTO_INIT(GetPaymentRecordsPageJsonVO, JsonVO<GetPaymentRecordsPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif