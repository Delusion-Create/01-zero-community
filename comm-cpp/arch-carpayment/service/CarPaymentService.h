#pragma once
#ifndef _CARPAYMENTSERVICE_H_
#define _CARPAYMENTSERVICE_H_
#include "../arch-carpayment/domain/vo/carpayment/CarPaymentVO.h"
#include "../arch-carpayment/domain/dto/carpayment/CarPaymentDTO.h"
#include "../arch-carpayment/domain/query/carpayment/CarPaymentQuery.h"
class SampleService
{
public:
	// 分页查询所有数据
	CarPaymentPageDTO::Wrapper listAll(const CarPaymentQuery::Wrapper& query);
	// 通过ID查询单个数据
	CarPaymentDTO::Wrapper getById(std::string id);
	// 保存数据
	std::string saveData(const CarPaymentAddDTO::Wrapper& dto);
	// 修改数据
	bool updateData(const CarPaymentDTO::Wrapper& dto);
	// 通过ID删除数据
	bool removeData(const oatpp::List<oatpp::String>& ids);
	// 缴纳费用
	bool payFee(const CarPaymentDTO::Wrapper& dto);
};
#endif // 