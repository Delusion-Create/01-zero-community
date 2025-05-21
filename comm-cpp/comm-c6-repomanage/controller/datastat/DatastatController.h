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
    // 查询数据的接口
    ENDPOINT_INFO(queryDataStat) {
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("datastat.get.summary"));
        API_DEF_ADD_AUTH();
        API_DEF_ADD_RSP_JSON_WRAPPER(DataStatPageJsonVO);

        API_DEF_ADD_PAGE_PARAMS();
        API_DEF_ADD_QUERY_PARAMS(String, "startDate", ZH_WORDS_GETTER("datastat.field.startDate"), "2023-01-01", false);
        API_DEF_ADD_QUERY_PARAMS(String, "endDate", ZH_WORDS_GETTER("datastat.field.endDate"), "2023-09-30", false);
        API_DEF_ADD_QUERY_PARAMS(Int32, "type", ZH_WORDS_GETTER("datastat.field.type"), 4, false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityId", ZH_WORDS_GETTER("datastat.field.communityId"), "12345678", false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityName", ZH_WORDS_GETTER("datastat.field.communityName"), "aaaa", false);
    }
    ENDPOINT(API_M_GET, "/data-stat", queryDataStat, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
        API_HANDLER_QUERY_PARAM(query, DataStatQuery, queryParams);
        API_HANDLER_RESP_VO(execQueryDataStat(query));
    }

    // 导出数据的接口
    ENDPOINT_INFO(exportDataStat) {
        API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("datastat.export.summary"), Void);

        API_DEF_ADD_PAGE_PARAMS();
        API_DEF_ADD_QUERY_PARAMS(String, "startDate", ZH_WORDS_GETTER("datastat.field.startDate"), "2023-01-01", false);
        API_DEF_ADD_QUERY_PARAMS(String, "endDate", ZH_WORDS_GETTER("datastat.field.endDate"), "2023-09-30", false);
        API_DEF_ADD_QUERY_PARAMS(Int32, "type", ZH_WORDS_GETTER("datastat.field.type"), 4, false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityId", ZH_WORDS_GETTER("datastat.field.communityId"), "12345678", false);
        API_DEF_ADD_QUERY_PARAMS(String, "communityName", ZH_WORDS_GETTER("datastat.field.communityName"), "aaaa", false);
    }
    ENDPOINT(API_M_GET, "/data-stat/export", exportDataStat, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
        API_HANDLER_QUERY_PARAM(query, DataStatQuery, queryParams);
        return execExportDataStat(query);
    }

    //定义查询实收统计接口端点描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("datastat.query-shishou.summary"), queryShishou, DataStatFinalCostVO::Wrapper);
    //定义查询实收统计接口端点处理
    API_HANDLER_ENDPOINT_AUTH(API_M_POST, "/datastat/query-shishou", queryShishou, BODY_DTO(oatpp::Object<DataStatALLSearchQuery>, query), executeQueryShishou(query));

    //定义实收明细接口端点描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("datastat.query-shishou-detail.summary"), queryShishouDetail, DataStatDetailCostVO::Wrapper);
    //定义实收查询接口端点描述
    API_HANDLER_ENDPOINT_AUTH(API_M_POST, "/datastat/query-shishou-detail", queryShishouDetail, BODY_DTO(oatpp::Object<DataStatDetailSearchQuery>, query), executeQueryShishouDetail(query));

    //定义查询收款方式接口端点描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("datastat.query-method.summary"), queryMethod, DataStatMethodVO::Wrapper);
    //处理
    API_HANDLER_ENDPOINT_AUTH(API_M_POST, "/datastat/query-method", queryMethod, BODY_DTO(oatpp::Object<DataStatALLSearchQuery>, query), executeQueryMethod(query));

    //定义欠费统计方式接口描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("datastat.query-qianfei.summary"), queryQianfei, DataStatQianfeiVO::Wrapper);
    //处理
    API_HANDLER_ENDPOINT_AUTH(API_M_POST, "/datastat/query-qianfei", queryQianfei, BODY_DTO(oatpp::Object<DataStatALLSearchQuery>, query), executeQueryQianfei(query));


private:
    // 查询数据
    DataStatPageJsonVO::Wrapper execQueryDataStat(const DataStatQuery::Wrapper& query);
    // 导出数据
    std::shared_ptr<OutgoingResponse> execExportDataStat(const DataStatQuery::Wrapper& query);

    //实收统计
    DataStatFinalCostVO::Wrapper executeQueryShishou(const oatpp::Object<DataStatALLSearchQuery>& query);

    //收款方式
    DataStatMethodVO::Wrapper executeQueryMethod(const oatpp::Object<DataStatALLSearchQuery>& query);

    //欠费统计
    DataStatQianfeiVO::Wrapper executeQueryQianfei(const oatpp::Object<DataStatALLSearchQuery>& query);

    //实收明细
    DataStatDetailCostVO::Wrapper executeQueryShishouDetail(const DataStatDetailSearchQuery::Wrapper& query);
};

#include OATPP_CODEGEN_END(ApiController)

#endif // !DATASTATCONTROLLER_H