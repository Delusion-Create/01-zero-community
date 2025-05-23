/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 10:58:42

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
#include "stdafx.h"
#include "ExperemController.h"
#include "../ApiDeclarativeServicesHelper.h"

#include "ExcelComponent.h"

#include "oatpp/web/protocol/http/outgoing/Response.hpp"
#include "oatpp/web/server/api/ApiController.hpp"

ExpeRemPageJsonVO::Wrapper ExperemController::execQueryAll(const ExpeRemQuery::Wrapper& query)
{
	return{};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> ExperemController::execExportAll(const ExpeRemQuery::Wrapper& query)
{
	return NULL;
}

///////////////////////

ExpeRemPageJsonVO::Wrapper ExperemController::execQuery(const ExpeRemQuery::Wrapper& query)
{
	ExpeRemPageJsonVO::Wrapper test;
	return test;
}

//std::shared_ptr<OutgoingResponse> ExperemController::execExportExperem(const ExpeRemQuery::Wrapper& query)
//{
//	return nullptr;
//}

std::shared_ptr<oatpp::web::protocol::http::outgoing::Response> ExperemController::execExportExperem(const ExpeRemQuery::Wrapper& query)
{
	return nullptr;
}








