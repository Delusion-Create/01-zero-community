#pragma once

#ifndef _OWNERPAYMENTSERVICE_
#define _OWNERPAYMENTSERVICE_
#include "domain/vo/owner_payment/OwnerPaymentVO.h"
#include "domain/query/owner_payment/OwnerPaymentQuery.h"
#include "domain/dto/owner_payment/OwnerPaymentDTO.h"

/**
 *  获取业主缴费明细列表服务实现
 */
class OwnerPaymentService
{
public:
	// 分页查询所有数据
	OwnerPaymentDetailDTO::Wrapper listOwnerPayment(const OwnerPaymentQuery::Wrapper& query);
	//// 通过ID查询单个数据
	//SampleDTO::Wrapper getById(std::string id);
	//// 保存数据
	//std::string saveData(const SampleAddDTO::Wrapper& dto);
	//// 修改数据
	//bool updateData(const SampleDTO::Wrapper& dto);
	//// 通过ID删除数据
	//bool removeData(const oatpp::List<oatpp::String>& ids);
};

#endif // !_OWNERPAYMENTSERVICE_

