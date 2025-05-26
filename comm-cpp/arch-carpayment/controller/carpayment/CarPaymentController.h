#pragma once
#ifndef _CARPAYMENT_CONTROLLER_
#define _CARPAYMENT_CONTROLLER_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/carpayment/GetFeeModificationRecordsQuery.h"
#include "domain/dto/carpayment/GetFeeModificationRecordsDTO.h"
#include "domain/vo/carpayment/GetFeeModificationRecordsVO.h"

#include "domain/query/carpayment/GetPaymentDetailedRecordQuery.h"
#include "domain/dto/carpayment/GetPaymentDetailedRecordDTO.h"
#include "domain/vo/carpayment/GetPaymentDetailedRecordVO.h"

#include "domain/query/carpayment/GetPaymentRecordsQuery.h"
#include "domain/dto/carpayment/GetPaymentRecordsDTO.h"
#include "domain/vo/carpayment/GetPaymentRecordsVO.h"

#include "domain/query/carpayment/GetVehicleFeeQuery.h"
#include "domain/dto/carpayment/GetVehicleFeeDTO.h"
#include "domain/vo/carpayment/GetVehicleFeeVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class CarPaymentController : public oatpp::web::server::api::ApiController
{
	API_ACCESS_DECLARE(CarPaymentController);
public:
	// 获取费用修改记录
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("GetFeeModificationRecords.modify.summary"), modifyGetFeeModificationRecords, StringJsonVO::Wrapper);
	// 获取费用修改记录处理
	API_HANDLER_ENDPOINT_AUTH(
		API_M_PUT,
		"/GetFeeModificationRecords",
		modifyGetFeeModificationRecords,
		BODY_DTO(GetFeeModificationRecordsDTO::Wrapper, dto),
		execModifyGetFeeModificationRecords(dto, authObject->getPayload())
	);

	// 获取缴费记录详情
	ENDPOINT_INFO(queryGetPaymentRecordsById) {
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("GetPaymentDetailedRecord.query-all.summary"), GetPaymentDetailedRecordJsonVO::Wrapper);
		API_DEF_ADD_QUERY_PARAMS(String, "id", ZH_WORDS_GETTER("fee.feeid.sumary"), "d934050a8bb373e8f8eed0bf7507ec17", true);
	}
	API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/GetPaymentRecords/query-by-id", queryGetPaymentRecordsById, QUERY(String, id), execQueryById(id));

	// 获取缴费记录
	ENDPOINT_INFO(queryGetPaymentRecords) {
		// 定义标题和返回类型以及授权支持
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("GetPaymentRecords.query-all.summary"), GetPaymentRecordsPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		// 费用项
		API_DEF_ADD_QUERY_PARAMS(String, "feeUsage", ZH_WORDS_GETTER("fee.feeUsage.sumary"), "停车费", true);
		// 费用标识
		API_DEF_ADD_QUERY_PARAMS(String, "feeCode", ZH_WORDS_GETTER("fee.feeCode.sumary"), "周期性费用", true);
		// 费用类型
		API_DEF_ADD_QUERY_PARAMS(String, "feeType", ZH_WORDS_GETTER("fee.feetype.sumary"), "停车费", true);
		// 建账时间
		API_DEF_ADD_QUERY_PARAMS(String, "buildTime", ZH_WORDS_GETTER("time.filed.setup"), "2025-05-04 00:00:00", false);
	}
	// 获取缴费记录处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/GetPaymentRecords/query-all", queryGetPaymentRecords, GetPaymentRecordsQuery, execQueryGetPaymentRecords(query, authObject->getPayload()));

	// 3.1 获取车辆费用详情
	ENDPOINT_INFO(queryGetVehicleFee) {
		// 定义标题和返回类型以及授权支持
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("GetVehicleFee.query-all.summary"), GetVehicleFeePageJsonVO::Wrapper);
		// 定义分页查询参数描述
		 API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		 API_DEF_ADD_QUERY_PARAMS(String, "feeId", ZH_WORDS_GETTER("fee.feeid.sumary"), "123456", false);
	}
	// 3.2 定义测试声明式服务调用的接口1处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/GetVehicleFee/query-all", queryGetVehicleFee, GetVehicleFeeQuery, execQueryGetVehicleFee(query, authObject->getPayload()));

private:
	// 获取费用修改记录处理实现
	StringJsonVO::Wrapper execModifyGetFeeModificationRecords(const GetFeeModificationRecordsDTO::Wrapper& dto, const PayloadDTO& payload);

	GetPaymentDetailedRecordJsonVO::Wrapper execQueryById(const String& id);

	// 获取缴费记录
	GetPaymentRecordsPageJsonVO::Wrapper execQueryGetPaymentRecords(const GetPaymentRecordsQuery::Wrapper& query, const PayloadDTO& payload);

	// 获取车辆费用详情实现
	GetVehicleFeePageJsonVO::Wrapper execQueryGetVehicleFee(const GetVehicleFeeQuery::Wrapper& query, const PayloadDTO& payload);
};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _SAMPLE_CONTROLLER_
