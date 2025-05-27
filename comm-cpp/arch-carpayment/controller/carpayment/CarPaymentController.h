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
	// 定义获取费用修改记录的接口
	ENDPOINT_INFO(queryGetFeeModificationRecords) {
		// 定义标题和返回类型以及授权支持
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("GetFeeModificationRecords.modify.summary"), GetFeeModificationRecordsPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "fee_name", ZH_WORDS_GETTER("fee.feeName.summary"), "parking fee", false);
		API_DEF_ADD_QUERY_PARAMS(String, "creat_time", ZH_WORDS_GETTER("time.filed.creatTime"), "2025-05-21 18:55:28", false);
		API_DEF_ADD_QUERY_PARAMS(String, "start_time", ZH_WORDS_GETTER("time.filed.startTime"), "2025-05-21 18:55:28", false);
		API_DEF_ADD_QUERY_PARAMS(String, "create_user_name", ZH_WORDS_GETTER("usr.fee.createUserName"), "ceshi", false);
	}
	// 3.2 定义测试声明式服务调用的接口1处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/carpayment/query-get-feemodification-recordes", queryGetFeeModificationRecords, GetFeeModificationRecordsQuery, execQueryGetFeeModificationRecords(query, authObject->getPayload()));

	// 3.1 定义获取缴费详细记录的接口
	ENDPOINT_INFO(queryGetPaymentDetailedRecord) {
		// 定义标题和返回类型以及授权支持
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("GetPaymentDetailedRecord.query-all.summary"), GetPaymentDetailedRecordPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "fee_name", ZH_WORDS_GETTER("fee.feeName.summary"), "parking fee", false);
		API_DEF_ADD_QUERY_PARAMS(String, "value", ZH_WORDS_GETTER("usr.fee.value"), "521(blackAR7970)", false);
		API_DEF_ADD_QUERY_PARAMS(String, "cycle", ZH_WORDS_GETTER("fee.cycle.summary"), "1.00", false);
		API_DEF_ADD_QUERY_PARAMS(String, "receivable_amount", ZH_WORDS_GETTER("fee.receivableAmount.summary"), "30.00", false);
		API_DEF_ADD_QUERY_PARAMS(String, "paymentMethod", ZH_WORDS_GETTER("fee.field.paymentMethod"), "cash", false);
	}
	// 3.2 定义获取缴费详细记录接口处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/carpayment/query-get-paymentdetailed-recordes", queryGetPaymentDetailedRecord, GetPaymentDetailedRecordQuery, execQueryGetPaymentDetailedRecord(query, authObject->getPayload()));

	// 获取缴费记录
	ENDPOINT_INFO(queryGetPaymentRecords) {
		// 定义标题和返回类型以及授权支持
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("GetPaymentRecords.query-all.summary"), GetPaymentRecordsPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		// 费用项
		API_DEF_ADD_QUERY_PARAMS(String, "fee_name", ZH_WORDS_GETTER("fee.feeName.summary"), "parking fee", true);
		// 费用标识
		API_DEF_ADD_QUERY_PARAMS(String, "fee_flag", ZH_WORDS_GETTER("fee.feeFlag.summary"), "Periodic fee", true);
		// 建账时间
		API_DEF_ADD_QUERY_PARAMS(String, "creat_time", ZH_WORDS_GETTER("time.filed.creatTime"), "2025-05-04 00:00:00", false);
	}
	// 获取缴费记录处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/carpayment/query-get-payment-records", queryGetPaymentRecords, GetPaymentRecordsQuery, execQueryGetPaymentRecords(query, authObject->getPayload()));

	// 3.1 获取车辆费用详情
	ENDPOINT_INFO(queryGetVehicleFee) {
		// 定义标题和返回类型以及授权支持
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("GetVehicleFee.query-all.summary"), GetVehicleFeePageJsonVO::Wrapper);
		// 定义分页查询参数描述
		 API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		 API_DEF_ADD_QUERY_PARAMS(String, "owner_name", ZH_WORDS_GETTER("user.field.ownerName"), "li min", false);
		 API_DEF_ADD_QUERY_PARAMS(String, "link", ZH_WORDS_GETTER("fee.field.link"), "19395326577", false);
	}
	// 3.2 定义测试声明式服务调用的接口1处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/carpayment/query-get-vehiclefee", queryGetVehicleFee, GetVehicleFeeQuery, execQueryGetVehicleFee(query, authObject->getPayload()));

private:
	// 获取费用修改记录处理实现
	GetFeeModificationRecordsPageJsonVO::Wrapper execQueryGetFeeModificationRecords(const GetFeeModificationRecordsQuery::Wrapper& query, const PayloadDTO& payload);

	// 获取缴费详细记录实现
	GetPaymentDetailedRecordPageJsonVO::Wrapper execQueryGetPaymentDetailedRecord(const GetPaymentDetailedRecordQuery::Wrapper& query, const PayloadDTO& payload);

	// 获取缴费记录
	GetPaymentRecordsPageJsonVO::Wrapper execQueryGetPaymentRecords(const GetPaymentRecordsQuery::Wrapper& query, const PayloadDTO& payload);

	// 获取车辆费用详情实现
	GetVehicleFeePageJsonVO::Wrapper execQueryGetVehicleFee(const GetVehicleFeeQuery::Wrapper& query, const PayloadDTO& payload);
};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _SAMPLE_CONTROLLER_
