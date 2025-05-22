/*
 Copyright Zero One Star. All rights reserved.

 @Author: KBchulan
 @Date: 2025/5/20

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

      https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#ifndef DATASTATCONTROLLER_H
#define DATASTATCONTROLLER_H

#include "oatpp-swagger/Types.hpp"

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/datastat/DataStatQuery.h"
#include "domain/dto/datastat/DataStatDTO.h"
#include "domain/vo/datastat/DataStatVO.h"

using namespace oatpp;

#include OATPP_CODEGEN_BEGIN(ApiController)

/**
 * 数据统计控制器：费用类，工单类，出入类，其他统计
 */
class DatastatController : public oatpp::web::server::api::ApiController {
    API_ACCESS_DECLARE(DatastatController);

public:
    // 费用统计查询接口
    ENDPOINT_INFO(queryExpenseStat) {
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("datastat.get.expense"));
        API_DEF_ADD_AUTH();
        API_DEF_ADD_RSP_JSON_WRAPPER(ExpenseStatPageJsonVO);

        API_DEF_ADD_PAGE_PARAMS();
        API_DEF_ADD_QUERY_PARAMS(String, "startDate", ZH_WORDS_GETTER("datastat.field.startDate"), "2023-01-01", false);
        API_DEF_ADD_QUERY_PARAMS(String, "endDate", ZH_WORDS_GETTER("datastat.field.endDate"), "2023-09-30", false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityId", ZH_WORDS_GETTER("datastat.field.communityId"), "12345678", false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityName", ZH_WORDS_GETTER("datastat.field.communityName"), "aaaa", false);
    }
    ENDPOINT(API_M_GET, "/reportmanage/datastat/expense-query", queryExpenseStat, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
        API_HANDLER_QUERY_PARAM(query, ExpenseStatQuery, queryParams);
        API_HANDLER_RESP_VO(execQueryExpenseStat(query));
    }

    // 工单统计查询接口
    ENDPOINT_INFO(queryWorkOrderStat) {
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("datastat.get.workOrder"));
        API_DEF_ADD_AUTH();
        API_DEF_ADD_RSP_JSON_WRAPPER(WorkOrderStatPageJsonVO);

        API_DEF_ADD_PAGE_PARAMS();
        API_DEF_ADD_QUERY_PARAMS(String, "startDate", ZH_WORDS_GETTER("datastat.field.startDate"), "2023-01-01", false);
        API_DEF_ADD_QUERY_PARAMS(String, "endDate", ZH_WORDS_GETTER("datastat.field.endDate"), "2023-09-30", false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityId", ZH_WORDS_GETTER("datastat.field.communityId"), "12345678", false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityName", ZH_WORDS_GETTER("datastat.field.communityName"), "aaaa", false);
    }
    ENDPOINT(API_M_GET, "/reportmanage/datastat/work-order-query", queryWorkOrderStat, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
        API_HANDLER_QUERY_PARAM(query, WorkOrderStatQuery, queryParams);
        API_HANDLER_RESP_VO(execQueryWorkOrderStat(query));
    }

    // 出入统计查询接口
    ENDPOINT_INFO(queryAccessStat) {
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("datastat.get.access"));
        API_DEF_ADD_AUTH();
        API_DEF_ADD_RSP_JSON_WRAPPER(AccessStatPageJsonVO);

        API_DEF_ADD_PAGE_PARAMS();
        API_DEF_ADD_QUERY_PARAMS(String, "startDate", ZH_WORDS_GETTER("datastat.field.startDate"), "2023-01-01", false);
        API_DEF_ADD_QUERY_PARAMS(String, "endDate", ZH_WORDS_GETTER("datastat.field.endDate"), "2023-09-30", false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityId", ZH_WORDS_GETTER("datastat.field.communityId"), "12345678", false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityName", ZH_WORDS_GETTER("datastat.field.communityName"), "aaaa", false);
    }
    ENDPOINT(API_M_GET, "/reportmanage/datastat/access-query", queryAccessStat, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
        API_HANDLER_QUERY_PARAM(query, AccessStatQuery, queryParams);
        API_HANDLER_RESP_VO(execQueryAccessStat(query));
    }

    // 其他统计查询接口
    ENDPOINT_INFO(queryOtherStat) {
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("datastat.get.other"));
        API_DEF_ADD_AUTH();
        API_DEF_ADD_RSP_JSON_WRAPPER(OtherStatPageJsonVO);

        API_DEF_ADD_PAGE_PARAMS();
        API_DEF_ADD_QUERY_PARAMS(String, "startDate", ZH_WORDS_GETTER("datastat.field.startDate"), "2023-01-01", false);
        API_DEF_ADD_QUERY_PARAMS(String, "endDate", ZH_WORDS_GETTER("datastat.field.endDate"), "2023-09-30", false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityId", ZH_WORDS_GETTER("datastat.field.communityId"), "12345678", false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityName", ZH_WORDS_GETTER("datastat.field.communityName"), "aaaa", false);
    }
    ENDPOINT(API_M_GET, "/reportmanage/datastat/other-query", queryOtherStat, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
        API_HANDLER_QUERY_PARAM(query, OtherStatQuery, queryParams);
        API_HANDLER_RESP_VO(execQueryOtherStat(query));
    }

    //定义查询实收统计接口端点描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("datastat.query-shishou.summary"), queryShishou, DataStatFinalCostVO::Wrapper);
    //定义查询实收统计接口端点处理
    API_HANDLER_ENDPOINT_AUTH(API_M_POST, "/reportmanage/datastat/receipts-query", queryShishou, BODY_DTO(oatpp::Object<DataStatALLSearchQuery>, query), executeQueryShishou(query));

    //定义实收明细接口端点描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("datastat.query-shishou-detail.summary"), queryShishouDetail, DataStatDetailCostVO::Wrapper);
    //定义实收查询接口端点描述
    API_HANDLER_ENDPOINT_AUTH(API_M_POST, "/reportmanage/datastat/receipts-detail-query", queryShishouDetail, BODY_DTO(oatpp::Object<DataStatDetailSearchQuery>, query), executeQueryShishouDetail(query));

    //定义查询收款方式接口端点描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("datastat.query-method.summary"), queryMethod, DataStatMethodVO::Wrapper);
    //处理
    API_HANDLER_ENDPOINT_AUTH(API_M_POST, "/reportmanage/datastat/method-query", queryMethod, BODY_DTO(oatpp::Object<DataStatALLSearchQuery>, query), executeQueryMethod(query));

    //定义欠费统计方式接口描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("datastat.query-qianfei.summary"), queryQianfei, DataStatQianfeiVO::Wrapper);
    //处理
    API_HANDLER_ENDPOINT_AUTH(API_M_POST, "/reportmanage/datastat/arrears-query", queryQianfei, BODY_DTO(oatpp::Object<DataStatALLSearchQuery>, query), executeQueryQianfei(query));

    // Excel导出业主明细
    //定义导出接口描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("datastat.export.summary"), exportShishouDetail, Void);
    //处理
    ENDPOINT(API_M_GET, "/reportmanage/datastat/receipts-detail-export", exportShishouDetail, QUERIES(QueryParams, queryDetail), API_HANDLER_AUTH_PARAME) {
        // 解析查询参数为Query领域模型
        API_HANDLER_QUERY_PARAM(DetailQuery, oatpp::Object<DataStatDetailSearchQuery>, queryDetail);
        // 呼叫执行函数响应结果
        return executeExportShishouDetail(DetailQuery);
    }

private:
    // 查询费用统计数据
    ExpenseStatPageJsonVO::Wrapper execQueryExpenseStat(const ExpenseStatQuery::Wrapper& query);

    // 查询工单统计数据
    WorkOrderStatPageJsonVO::Wrapper execQueryWorkOrderStat(const WorkOrderStatQuery::Wrapper& query);

    // 查询出入统计数据
    AccessStatPageJsonVO::Wrapper execQueryAccessStat(const AccessStatQuery::Wrapper& query);

    // 查询其他统计数据
    OtherStatPageJsonVO::Wrapper execQueryOtherStat(const OtherStatQuery::Wrapper& query);

    //实收统计
    DataStatFinalCostVO::Wrapper executeQueryShishou(const oatpp::Object<DataStatALLSearchQuery>& query);

    //收款方式
    DataStatMethodVO::Wrapper executeQueryMethod(const oatpp::Object<DataStatALLSearchQuery>& query);

    //欠费统计
    DataStatQianfeiVO::Wrapper executeQueryQianfei(const oatpp::Object<DataStatALLSearchQuery>& query);

    //实收明细
    DataStatDetailCostVO::Wrapper executeQueryShishouDetail(const DataStatDetailSearchQuery::Wrapper& query);

    // 导出函数
    std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> executeExportShishouDetail(const DataStatDetailSearchQuery::Wrapper & query);
};

#include OATPP_CODEGEN_END(ApiController)

#endif // !DATASTATCONTROLLER_H