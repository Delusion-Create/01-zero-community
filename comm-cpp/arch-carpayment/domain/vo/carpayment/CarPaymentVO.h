#pragma once

#ifndef _CarPaymentVO_H_
#define _CarPaymentVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/carpayment/CarPaymentDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个用户信息显示JsonVO对象，用于响应给客户端
 */
class CarPaymentJsonVO : public JsonVO<CarPaymentDTO::Wrapper>
{
	DTO_INIT(CarPaymentJsonVO, JsonVO<CarPaymentDTO::Wrapper>);
};

/**
 * 定义一个用户信息分页显示JsonVO对象，用于响应给客户端
 */
class CarPaymentPageJsonVO : public JsonVO<CarPaymentPageDTO::Wrapper>
{
	DTO_INIT(CarPaymentPageJsonVO, JsonVO<CarPaymentPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif 