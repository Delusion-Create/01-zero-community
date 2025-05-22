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


        API_DEF_ADD_QUERY_PARAMS(String, "feeTypes", ZH_WORDS_GETTER("fee-summary.field.feeTypes"), "物业费,水电费", false);
        API_DEF_ADD_QUERY_PARAMS(Int32, "dimensionType", ZH_WORDS_GETTER("fee-summary.field.dimensionType"), 1, false);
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

#include OATPP_CODEGEN_END(ApiController)
#endif // !_FEERATECONTROLLER_H_