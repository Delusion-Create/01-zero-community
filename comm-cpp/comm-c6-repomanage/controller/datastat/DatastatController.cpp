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

#include <stdafx.h>
#include "DatastatController.h"
#include <ExcelComponent.h>
#include <SimpleDateTimeFormat.h>
#include <service/datastat/DataStatService.h>
#include <controller/ApiDeclarativeServicesHelper.h>

#include <regex>
#include <chrono>
#include <sstream>

bool validateDateFormat(const std::string& date);
bool validateCommunityId(const std::string& communityId);
bool validateCommunityName(const std::string& communityName);

ExpenseStatPageJsonVO::Wrapper DatastatController::execQueryExpenseStat(const ExpenseStatQuery::Wrapper& query) {
    auto jvo = ExpenseStatPageJsonVO::createShared();
    // 校验参数
    std::string startDate = query->startDate.getValue("");
    std::string endDate = query->endDate.getValue("");
    std::string communityId = query->communityId.getValue("");
    std::string communityName = query->communityName.getValue("");

    // 日期参数
    if (!validateDateFormat(startDate)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The start date format is incorrect, please use yyyy-MM-dd format.";
        return jvo;
    }

    if (!validateDateFormat(endDate)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The end date format is incorrect, please use yyyy-MM-dd format.";
        return jvo;
    }

    // 社区ID校验
    if (!validateCommunityId(communityId)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The community ID format is incorrect.Only letters, numbers, underscores, and hyphens are allowed.The length cannot exceed 50 characters.";
        return jvo;
    }

    // 社区名称校验
    if (!validateCommunityName(communityName)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The community name format is incorrect. The length cannot exceed 100 characters. Special characters are not allowed.";
        return jvo;
    }

    // 实际查询
    DataStatService service;
    auto result = service.getExpenseData(query);

    // 返回结果
    jvo->success(result);
    return jvo;
}

WorkOrderStatPageJsonVO::Wrapper DatastatController::execQueryWorkOrderStat(const WorkOrderStatQuery::Wrapper& query) {
    auto jvo = WorkOrderStatPageJsonVO::createShared();
    // 校验参数
    std::string startDate = query->startDate.getValue("");
    std::string endDate = query->endDate.getValue("");
    std::string communityId = query->communityId.getValue("");
    std::string communityName = query->communityName.getValue("");

    // 日期参数
    if (!validateDateFormat(startDate)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The start date format is incorrect, please use yyyy-MM-dd format.";
        return jvo;
    }

    if (!validateDateFormat(endDate)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The end date format is incorrect, please use yyyy-MM-dd format.";
        return jvo;
    }

    // 社区ID校验
    if (!validateCommunityId(communityId)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The community ID format is incorrect.Only letters, numbers, underscores, and hyphens are allowed.The length cannot exceed 50 characters.";
        return jvo;
    }

    // 社区名称校验
    if (!validateCommunityName(communityName)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The community name format is incorrect. The length cannot exceed 100 characters. Special characters are not allowed.";
        return jvo;
    }

    // 实际查询
    DataStatService service;
    auto result = service.getWorkOrderData(query);

    // 返回结果
    jvo->success(result);
    return jvo;
}

AccessStatPageJsonVO::Wrapper DatastatController::execQueryAccessStat(const AccessStatQuery::Wrapper& query) {
    auto jvo = AccessStatPageJsonVO::createShared();
    // 校验参数
    std::string startDate = query->startDate.getValue("");
    std::string endDate = query->endDate.getValue("");
    std::string communityId = query->communityId.getValue("");
    std::string communityName = query->communityName.getValue("");

    // 日期参数
    if (!validateDateFormat(startDate)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The start date format is incorrect, please use yyyy-MM-dd format.";
        return jvo;
    }

    if (!validateDateFormat(endDate)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The end date format is incorrect, please use yyyy-MM-dd format.";
        return jvo;
    }

    // 社区ID校验
    if (!validateCommunityId(communityId)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The community ID format is incorrect.Only letters, numbers, underscores, and hyphens are allowed.The length cannot exceed 50 characters.";
        return jvo;
    }

    // 社区名称校验
    if (!validateCommunityName(communityName)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The community name format is incorrect. The length cannot exceed 100 characters. Special characters are not allowed.";
        return jvo;
    }

    // 实际查询
    DataStatService service;
    auto result = service.getAccessData(query);

    // 返回结果
    jvo->success(result);
    return jvo;
}

OtherStatPageJsonVO::Wrapper DatastatController::execQueryOtherStat(const OtherStatQuery::Wrapper& query) {
    auto jvo = OtherStatPageJsonVO::createShared();
    // 校验参数
    std::string startDate = query->startDate.getValue("");
    std::string endDate = query->endDate.getValue("");
    std::string communityId = query->communityId.getValue("");
    std::string communityName = query->communityName.getValue("");

    // 日期参数
    if (!validateDateFormat(startDate)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The start date format is incorrect, please use yyyy-MM-dd format.";
        return jvo;
    }

    if (!validateDateFormat(endDate)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The end date format is incorrect, please use yyyy-MM-dd format.";
        return jvo;
    }

    // 社区ID校验
    if (!validateCommunityId(communityId)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The community ID format is incorrect.Only letters, numbers, underscores, and hyphens are allowed.The length cannot exceed 50 characters.";
        return jvo;
    }

    // 社区名称校验
    if (!validateCommunityName(communityName)) {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        jvo->message = "The community name format is incorrect. The length cannot exceed 100 characters. Special characters are not allowed.";
        return jvo;
    }

    // 实际查询
    DataStatService service;
    auto result = service.getOtherData(query);

    // 返回结果
    jvo->success(result);
    return jvo;
}
//
DataStatMethodVO::Wrapper DatastatController::executeQueryMethod(const oatpp::Object<DataStatALLSearchQuery>& query) {

	return {};
}

DataStatQianfeiVO::Wrapper DatastatController::executeQueryQianfei(const oatpp::Object<DataStatALLSearchQuery>& query) {
	return {};
}
DataStatDetailCostVO::Wrapper DatastatController::executeQueryShishouDetail(const DataStatDetailSearchQuery::Wrapper& query) {
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> DatastatController::executeExportShishouDetail(const DataStatDetailSearchQuery::Wrapper& query)
{
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> DatastatController::executeExportShishou(const DataStatALLSearchQuery::Wrapper& query)
{
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> DatastatController::executeExportMethod(const DataStatALLSearchQuery::Wrapper& query)
{
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> DatastatController::executeExportQianfei(const DataStatALLSearchQuery::Wrapper& query)
{
	return {};
}

DataStatFinalCostVO::Wrapper DatastatController::executeQueryShishou(const oatpp::Object<DataStatALLSearchQuery>& query)
{
	return {};
}

/*			数据统计-3		*/
DataStatFeeDetailPageJsonVO::Wrapper DatastatController::executeQueryFeeDetaile(const oatpp::Object<DatastatFeeDetailQuery>& query)
{
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> DatastatController::execExportFeeDetaile(const DatastatFeeDetailQuery::Wrapper& query)
{
	return {};
}

DatastatChargeDetailPageJsonVO::Wrapper DatastatController::executeQueryChargeDetaile(const oatpp::Object<DatastatChargeDetailQuery>& query)
{
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> DatastatController::execExportChargeDetaile(const DatastatChargeDetailQuery::Wrapper& query)
{
	return {};
}

DatastatMonthDetailPageJsonVO::Wrapper DatastatController::executeQueryMonthDetaile(const oatpp::Object<DatastatMonthDetailQuery>& query)
{
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> DatastatController::execExportMonthDetaile(const DatastatMonthDetailQuery::Wrapper& query)
{
	return {};
}

DatastatMonthFeePageJsonVO::Wrapper DatastatController::executeQueryMonthFee(const oatpp::Object<DatastatMonthFeeQuery>& query)
{
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> DatastatController::execExportMonthFee(const DatastatMonthFeeQuery::Wrapper& query)
{
	return {};
}






///////// 1
// 日期格式校验 (yyyy-MM-dd) - 不使用正则表达式
bool validateDateFormat(const std::string& date) {
    if (date.empty()) {
        return true;
    }

    // 检查长度
    if (date.length() != 10) {
        return false;
    }

    // 检查格式：yyyy-MM-dd
    if (date[4] != '-' || date[7] != '-') {
        return false;
    }

    // 检查年月日是否都是数字
    for (int i = 0; i < 10; i++) {
        if (i == 4 || i == 7) continue;
        if (!std::isdigit(date[i])) {
            return false;
        }
    }

    // 提取年月日
    try {
        int year = std::stoi(date.substr(0, 4));
        int month = std::stoi(date.substr(5, 2));
        int day = std::stoi(date.substr(8, 2));

        // 基本范围校验
        if (year < 1900 || year > 2100 || month < 1 || month > 12 || day < 1 || day > 31) {
            return false;
        }

        // 简单的月份天数校验
        if ((month == 4 || month == 6 || month == 9 || month == 11) && day > 30) {
            return false;
        }
        if (month == 2 && day > 29) {
            return false;
        }

        return true;
    }
    catch (const std::exception&) {
        return false;
    }
}

// 社区ID校验
bool validateCommunityId(const std::string& communityId) {
    if (communityId.empty()) {
        return true;
    }

    // 校验长度
    if (communityId.length() > 50) {
        return false;
    }

    // 检查每个字符是否合法
    for (char c : communityId) {
        if (!std::isalnum(c) && c != '_' && c != '-') {
            return false;
        }
    }

    return true;
}

// 社区名称校验
bool validateCommunityName(const std::string& communityName) {
    if (communityName.empty()) {
        return true;
    }

    // 校验长度
    if (communityName.length() > 100) {
        return false;
    }

    // 检查是否包含危险字符
    std::string dangerousChars = "';\"\\<>|&$`(){}[]";
    for (char c : dangerousChars) {
        if (communityName.find(c) != std::string::npos) {
            return false;
        }
    }

    return true;
}