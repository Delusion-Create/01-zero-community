#pragma once
#ifndef _FEERATECONTROLLER_H_
#define _FEERATECONTROLLER_H_  // 宏定义防止重复包含^[1][4]^

#include "domain/vo/expesum/ExpeSumVO.h"
#include "domain/dto/expesum/ExpeSumDTO.h"
#include "domain/query/expesum/ExpeSumQuery.h"
#include "domain/vo/BaseJsonVO.h"
#include "ApiHelper.h"
#include OATPP_CODEGEN_BEGIN(ApiController)

class FeeRateController : public oatpp::web::server::api::ApiController
{
    API_ACCESS_DECLARE(FeeRateController);  // 控制器访问入口声明^[6]^
public:
    //============== 楼栋收费率接口 ==============
    // 分页查询接口描述
    ENDPOINT_INFO(queryBuildingRates) {
        info->summary = ZH_WORDS_GETTER("test.inf1");
        // info->addSecurityRequirement("BearerAuth");


        API_DEF_ADD_PAGE_PARAMS();  // 继承分页参数^[6]^
		API_DEF_ADD_QUERY_PARAMS(String, "buildingIds", ZH_WORDS_GETTER("fee-summary.field.buildingIds"), "A1,B2", false);
		API_DEF_ADD_QUERY_PARAMS(String, "periodRange", ZH_WORDS_GETTER("fee-summary.field.periodRange"), "2025-01,2025-06", false);
		API_DEF_ADD_QUERY_PARAMS(Float32, "paymentRate", ZH_WORDS_GETTER("fee-summary.field.paymentRate"), 80.0, false);
		API_DEF_ADD_QUERY_PARAMS(String, "ownerName", ZH_WORDS_GETTER("fee-summary.field.ownerName"), "ZhangSan", false);
		API_DEF_ADD_QUERY_PARAMS(String, "ownerPhone", ZH_WORDS_GETTER("fee-summary.field.ownerPhone"), "158****4503", false);
		API_DEF_ADD_QUERY_PARAMS(String, "communityIds", ZH_WORDS_GETTER("fee-summary.field.communityIds"), "HC community", false);
		API_DEF_ADD_QUERY_PARAMS(String, "feeTypes", ZH_WORDS_GETTER("fee-summary.field.feeTypes"), ZH_WORDS_GETTER("test.manager"), false);
		API_DEF_ADD_QUERY_PARAMS(String, "roomIds", ZH_WORDS_GETTER("fee-summary.field.roomIds"), "1001", false);
    }
    // 分页查询接口处理
    ENDPOINT(API_M_GET, "/reportmanage/building-rates-query", queryBuildingRates,
        QUERIES(QueryParams, params))
    {
        API_HANDLER_QUERY_PARAM(query, BuildingRateQuery, params);
        API_HANDLER_RESP_VO(execQueryBuildingRates(query));
    }

    //============== 费用项收费率接口 ==============
    ENDPOINT_INFO(queryFeeItemRates) {
        info->summary = ZH_WORDS_GETTER("test.inf2");
        // info->addSecurityRequirement("BearerAuth");


		API_DEF_ADD_QUERY_PARAMS(String, "feeTypes", ZH_WORDS_GETTER("fee-summary.field.feeTypes"), ZH_WORDS_GETTER("test.manager"), false);
		API_DEF_ADD_QUERY_PARAMS(Int32, "dimensionType", ZH_WORDS_GETTER("fee-summary.field.dimensionType"), 1, false);
		API_DEF_ADD_QUERY_PARAMS(String, "ownerName", ZH_WORDS_GETTER("fee-summary.field.ownerName"), "ZhangSan", false);
		API_DEF_ADD_QUERY_PARAMS(String, "ownerPhone", ZH_WORDS_GETTER("fee-summary.field.ownerPhone"), "158****4503", false);
		API_DEF_ADD_QUERY_PARAMS(String, "communityIds", ZH_WORDS_GETTER("fee-summary.field.communityIds"), "HC community", false);
		API_DEF_ADD_QUERY_PARAMS(String, "buildingIds", ZH_WORDS_GETTER("fee-summary.field.buildingIds"), "A1,B2", false);
		API_DEF_ADD_QUERY_PARAMS(String, "roomIds", ZH_WORDS_GETTER("fee-summary.field.roomIds"), "1001", false);
    }
    ENDPOINT(API_M_GET, "/reportmanage/fee-item-rates-query", queryFeeItemRates,
        QUERIES(QueryParams, params))
    {
        API_HANDLER_QUERY_PARAM(query, FeeItemRateQuery, params);
        API_HANDLER_RESP_VO(execQueryFeeItemRates(query));
    }

private:
    // 业务处理函数声明
    BuildingRatePageJsonVO::Wrapper execQueryBuildingRates(const BuildingRateQuery::Wrapper& query);
    FeeItemRatePageJsonVO::Wrapper execQueryFeeItemRates(const FeeItemRateQuery::Wrapper& query);
};

/////////////

/**
* 费用汇总控制器
*/
class ExpeSumController : public oatpp::web::server::api::ApiController {
	// 定义控制器访问入口
	API_ACCESS_DECLARE(ExpeSumController);
public:
	//定义查询接口描述
	ENDPOINT_INFO(queryExpesum)
	{
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("expesum.searchsum"));
		API_DEF_ADD_AUTH();

		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(ExpeSumJsonVO);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();

		API_DEF_ADD_QUERY_PARAMS(String, "time", ZH_WORDS_GETTER("expesum.time"), "2025.1.1", false);
		API_DEF_ADD_QUERY_PARAMS(Int64, "feeItemId", ZH_WORDS_GETTER("expesum.feeItemId"), 123456, false);
		API_DEF_ADD_QUERY_PARAMS(String, "feeItemName", ZH_WORDS_GETTER("expesum.feeItemName"), "propertycost", false);
		API_DEF_ADD_QUERY_PARAMS(Float64, "receivableAmount", ZH_WORDS_GETTER("expesum.receivableAmount"), 12.34, false);
		API_DEF_ADD_QUERY_PARAMS(Float64, "receivedAmount", ZH_WORDS_GETTER("expesum.receivedAmount"), 12.33, false);

	}
	// 定义查询接口
	ENDPOINT(API_M_GET, "/reportmanage/expesum-query", queryExpesum, QUERIES(QueryParams, params), API_HANDLER_AUTH_PARAME)
	{
		//解析查询参数
		API_HANDLER_QUERY_PARAM(query, ExpeSumQuery, params);
		// 响应结果
		API_HANDLER_RESP_VO(execQueryExpeSum(query));
	}


	//=========================================
	//// 3.1 定义导出接口描述
	//ENDPOINT_INFO(exportSample) {
	//	// 定义通用描述
	//	API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("sample.export.summary"), Void);
	//	// 定义分页查询参数描述
	//	API_DEF_ADD_PAGE_PARAMS();
	//	// 定义其他查询参数描述
	//	API_DEF_ADD_QUERY_PARAMS(String, "name", ZH_WORDS_GETTER("sample.field.name"), "li ming", false);
	//	API_DEF_ADD_QUERY_PARAMS(String, "sex", ZH_WORDS_GETTER("sample.field.sex"), "N", false);
	//}
	//// 3.2 定义导出接口处理
	//ENDPOINT(API_M_GET, "/sample/export", exportSample, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
	//	// 解析查询参数为Query领域模型
	//	API_HANDLER_QUERY_PARAM(userQuery, SampleQuery, queryParams);
	//	// 呼叫执行函数响应结果
	//	return execExportSample(userQuery);
	//}
	//=========================================

	ENDPOINT_INFO(exportExpesum)
	{
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("expesum.export"), Void);

		API_DEF_ADD_PAGE_PARAMS();

		API_DEF_ADD_QUERY_PARAMS(String, "time", ZH_WORDS_GETTER("expesum.time"), "2025.1.1", false);
		API_DEF_ADD_QUERY_PARAMS(Int64, "feeItemId", ZH_WORDS_GETTER("expesum.feeItemId"), 123456, false);
		API_DEF_ADD_QUERY_PARAMS(String, "feeItemName", ZH_WORDS_GETTER("expesum.feeItemName"), "propertycost", false);
		API_DEF_ADD_QUERY_PARAMS(Float64, "receivableAmount", ZH_WORDS_GETTER("expesum.receivableAmount"), 12.34, false);
		API_DEF_ADD_QUERY_PARAMS(Float64, "receivedAmount", ZH_WORDS_GETTER("expesum.receivedAmount"), 12.33, false);
	}
	//定义导出接口
	ENDPOINT(API_M_GET, "/reportmanage/expesum-export", exportExpesum, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME)
	{
		API_HANDLER_QUERY_PARAM(exportQuery, ExpeSumQuery, queryParams);
		return execExport(exportQuery);
	}

private:
	//定义接口执行函数
	ExpeSumJsonVO::Wrapper execQueryExpeSum(const ExpeSumQuery::Wrapper& query);
	std::shared_ptr<OutgoingResponse> execExport(const ExpeSumQuery::Wrapper& query);
};


#include OATPP_CODEGEN_END(ApiController)
#endif // !_FEERATECONTROLLER_H_