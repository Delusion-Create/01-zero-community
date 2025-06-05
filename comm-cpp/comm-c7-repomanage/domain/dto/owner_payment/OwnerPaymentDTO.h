#pragma once

#ifndef _OWNERPAYMENTDTO_H_
#define _OWNERPAYMENTDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
* 业主缴费明细列表数据传输模型
**/
class OwnerPaymentDetailDTO : public oatpp::DTO
{
	DTO_INIT(OwnerPaymentDetailDTO, DTO);

	// 业主
	API_DTO_FIELD_DEFAULT(String, ownerName, ZH_WORDS_GETTER("owner-payment-detail.field.ownerName"));
	// 房屋编号
	API_DTO_FIELD_DEFAULT(String, roomName, ZH_WORDS_GETTER("owner-payment-detail.field.roomName"));
	// 费用项目
	API_DTO_FIELD_DEFAULT(String, configName, ZH_WORDS_GETTER("owner-payment-detail.field.configName"));
	// 不同月份费用
	API_DTO_FIELD_DEFAULT(List<Float32>, pfMonth, ZH_WORDS_GETTER("owner-payment-detail.field.pfMonth"));
	// 合计费用
	API_DTO_FIELD_DEFAULT(Float32, totalAmount, ZH_WORDS_GETTER("owner-payment-detail.field.totalAmount"));
	// 应收费用
	API_DTO_FIELD_DEFAULT(Float32, receivableAmount, ZH_WORDS_GETTER("owner-payment-detail.field.receivableAmount"));
	// 预收费用
	API_DTO_FIELD_DEFAULT(Float32, receivedAmount, ZH_WORDS_GETTER("owner-payment-detail.field.receivedAmount"));
};


/**
 * 获取报修明细列表,添加小区id标识
 */
class OwnerPaymentDTO : public OwnerPaymentDetailDTO
{
	DTO_INIT(OwnerPaymentDTO, OwnerPaymentDetailDTO);
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("owner-payment-detail.field.communityId"));
};

/**
 * 业主缴费明细列表分页传输对象
 */
class  OwnerPaymentPageDTO : public PageDTO<OwnerPaymentDetailDTO::Wrapper>
{
	DTO_INIT(OwnerPaymentPageDTO, PageDTO<OwnerPaymentDetailDTO::Wrapper>);
};


///**
//* 业主缴费明细导出数据传输模型(没写)
//**/
//class OwnerPaymentExportDTO : public oatpp::DTO
//{
//	DTO_INIT(OwnerPaymentExportDTO, DTO);
//
//	// 文件名称
//	API_DTO_FIELD_DEFAULT(String, fileName, ZH_WORDS_GETTER("owner-payment-export.field.fileName"));
//	// 文件类型
//	API_DTO_FIELD_DEFAULT(String, fileType, ZH_WORDS_GETTER("owner-payment-export.field.fileType"));
//	// 下载人
//	API_DTO_FIELD_DEFAULT(String, downloadUserName, ZH_WORDS_GETTER("owner-payment-export.field.downloadUserName"));
//	// 下载时间
//	API_DTO_FIELD_DEFAULT(String, createTime, ZH_WORDS_GETTER("owner-payment-export.field.createTime"));
//	// 状态
//	API_DTO_FIELD_DEFAULT(String, statusCd, ZH_WORDS_GETTER("owner-payment-export.field.statusCd"));
//	// 备注
//	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("owner-payment-export.field.remark"));
//};
//
///**
// * 业主缴费明细导出分页传输对象
// */
//class  OwnerPaymentExportDTOPageDTO : public PageDTO<OwnerPaymentExportDTO::Wrapper>
//{
//	DTO_INIT(OwnerPaymentExportDTOPageDTO, PageDTO<OwnerPaymentExportDTO::Wrapper>);
//};


#include OATPP_CODEGEN_END(DTO)

#endif // !_OWNERPAYMENTDTO_H_