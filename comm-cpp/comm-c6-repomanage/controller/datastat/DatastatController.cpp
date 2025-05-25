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
#include <controller/ApiDeclarativeServicesHelper.h>

ExpenseStatPageJsonVO::Wrapper DatastatController::execQueryExpenseStat(const ExpenseStatQuery::Wrapper& query) {
    return {};
}

WorkOrderStatPageJsonVO::Wrapper DatastatController::execQueryWorkOrderStat(const WorkOrderStatQuery::Wrapper& query) {
    return {};
}

AccessStatPageJsonVO::Wrapper DatastatController::execQueryAccessStat(const AccessStatQuery::Wrapper& query) {
    return {};
}

OtherStatPageJsonVO::Wrapper DatastatController::execQueryOtherStat(const OtherStatQuery::Wrapper& query) {
    return {};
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