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
	// GetVehicleFee Methods
	ENDPOINT_INFO(queryGetVehicleFeeById) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("GetVehicleFee.query-all.summary"), GetVehicleFeeJsonVO::Wrapper);
		// 定义参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "fee_id", ZH_WORDS_GETTER("fee.fee_id.summary"), "902025052512670021", false);
	}
	// 3.2 定义ID查询接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/carpayment/query-get-vehiclefee", queryGetVehicleFeeById, QUERY(String, fee_id), execQueryGetVehicleFeeById(fee_id));

	// GetPaymentRecords Methods
	ENDPOINT_INFO(queryGetPaymentRecords) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("GetPaymentRecords.query-all.summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(GetPaymentRecordsPageJsonVO);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		// 费用项
		API_DEF_ADD_QUERY_PARAMS(String, "fee_name", ZH_WORDS_GETTER("fee.feeName.summary"), "parking fee", false);
		// 费用标识
		API_DEF_ADD_QUERY_PARAMS(String, "value", ZH_WORDS_GETTER("usr.fee.value"), "value", false);
		// 建账时间
		API_DEF_ADD_QUERY_PARAMS(String, "creat_time", ZH_WORDS_GETTER("time.filed.creatTime"), "2025-05-04 00:00:00", false);
	}
	// 3.2 定义查询接口处理
	ENDPOINT(API_M_GET, "/carpayment/query-get-payment-records", queryGetPaymentRecords, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(userQuery, GetPaymentRecordsQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryGetPaymentRecords(userQuery));
	}

	// GetPaymentDetailedRecord Methods
	// 3.1 定义ID查询接口描述
	ENDPOINT_INFO(queryGetPaymentDetailedRecordById) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("GetPaymentDetailedRecord.query-all.summary"), GetPaymentDetailedRecordJsonVO::Wrapper);
		// 定义参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "detail_id", ZH_WORDS_GETTER("fee.fee_id.summary"), "902025052512670021", false);
	}
	// 3.2 定义ID查询接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/carpayment/query-get-paymentdetailed-recordes", queryGetPaymentDetailedRecordById, QUERY(String, detail_id), execQueryGetPaymentDetailedRecordById(detail_id));

	// GetFeeModificationRecords Methods
	ENDPOINT_INFO(queryGetFeeModificationRecords) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("GetPaymentDetailedRecord.query-all.summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(GetFeeModificationRecordsPageJsonVO);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "fee_name", ZH_WORDS_GETTER("fee.feeName.summary"), "parking fee", false);
	}
	// 3.2 定义查询接口处理
	ENDPOINT(API_M_GET, "/carpayment/query-get-modification-records", queryGetFeeModificationRecords, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(userQuery, GetFeeModificationRecordsQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryGetFeeModificationRecords(userQuery));
	}
	

private:
	// 获取费用修改记录处理实现
	GetFeeModificationRecordsPageJsonVO::Wrapper execQueryGetFeeModificationRecords(const GetFeeModificationRecordsQuery::Wrapper& query);

	// 获取缴费详细记录实现
	GetPaymentDetailedRecordJsonVO::Wrapper execQueryGetPaymentDetailedRecordById(const String& id);

	// 获取缴费记录
	GetPaymentRecordsPageJsonVO::Wrapper execQueryGetPaymentRecords(const GetPaymentRecordsQuery::Wrapper& query);

	// 获取车辆费用详情实现
	GetVehicleFeeJsonVO::Wrapper execQueryGetVehicleFeeById(const String& id);
};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _SAMPLE_CONTROLLER_
