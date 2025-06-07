#pragma once
#ifndef _CARPAYMENTSERVICE_H_
#define _CARPAYMENTSERVICE_H_
#include "../domain/vo/carpayment/GetVehicleFeeVO.h"
#include "../domain/query/carpayment/GetVehicleFeeQuery.h"
#include "../domain/dto/carpayment/GetVehicleFeeDTO.h"
#include "../domain/vo/carpayment/GetPaymentRecordsVO.h"
#include "../domain/vo/carpayment/GetPaymentDetailedRecordVO.h"
#include "../domain/vo/carpayment/GetFeeModificationRecordsVO.h"
#include "../domain/query/carpayment/GetPaymentRecordsQuery.h"
#include "../domain/query/carpayment/GetPaymentDetailedRecordQuery.h"
#include "../domain/query/carpayment/GetFeeModificationRecordsQuery.h"
#include "../domain/dto/carpayment/GetPaymentRecordsDTO.h"
#include "../domain/dto/carpayment/GetPaymentDetailedRecordDTO.h"
#include "../domain/dto/carpayment/GetFeeModificationRecordsDTO.h"

/**
 * 示例服务实现，演示基础的示例服务实现
 */
class GetVehicleFeeService
{
public:
	// 通过ID查询单个数据
	GetVehicleFeeDTO::Wrapper getById(std::string id);
};

class GetPaymentRecordsService
{
public:
	// 分页查询所有数据
	GetPaymentRecordsPageDTO::Wrapper listAll(const GetPaymentRecordsQuery::Wrapper& query);
};

class GetPaymentDetailedRecordService
{
public:
	// 通过ID查询单个数据
	GetPaymentDetailedRecordDTO::Wrapper getById(std::string id);
};

class GetFeeModificationRecordsService
{
public:
	// 分页查询所有数据
	GetFeeModificationRecordsPageDTO::Wrapper listAll(const GetFeeModificationRecordsQuery::Wrapper& query);
};
#endif // _CarPayment_SERVICE_
