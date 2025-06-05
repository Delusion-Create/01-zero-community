#pragma once

#ifndef _OWNERPAYMENTVO_H_
#define _OWNERPAYMENTVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/owner_payment/OwnerPaymentDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 业主缴费明细显示JsonVO，用于响应给客户端的Json对象
 */
class OwnerPaymentJsonVO : public JsonVO<OwnerPaymentDetailDTO::Wrapper> {
	DTO_INIT(OwnerPaymentJsonVO, JsonVO<OwnerPaymentDetailDTO::Wrapper>);
};

/**
 * 业主缴费明细分页显示JsonVO，用于响应给客户端的Json对象
 */
class OwnerPaymentPageJsonVO : public JsonVO<OwnerPaymentPageDTO::Wrapper> {
	DTO_INIT(OwnerPaymentPageJsonVO, JsonVO<OwnerPaymentPageDTO::Wrapper>);
};

///**
// * 业主缴费明细导出显示JsonVO
// */
//class OwnerPaymentExportJsonVO : public JsonVO<OwnerPaymentExportDTO::Wrapper> {
//	DTO_INIT(OwnerPaymentExportJsonVO, JsonVO<OwnerPaymentExportDTO::Wrapper>);
//};
//
///**
// * 业主缴费明细导出显示JsonVO
// */
//class OwnerPaymentExportPageJsonVO : public JsonVO<OwnerPaymentExportDTOPageDTO::Wrapper> {
//	DTO_INIT(OwnerPaymentExportPageJsonVO, JsonVO<OwnerPaymentExportDTOPageDTO::Wrapper>);
//};


#include OATPP_CODEGEN_END(DTO)

#endif // !_OWNERPAYMENTVO_H_