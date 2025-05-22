/*
 Copyright Zero One Star. All rights reserved.

 @Author: ??????????
 @Date: 2025/05/17 20:01:50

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
#include "ArredetController.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "../../service/ArredetServeice.h"
#include "../../domain/do/arredet/ArreDetDO.h"
#include "../../domain/dto/arredet/ArreDetDTO.h"
#include "ExcelComponent.h"
#include "Macros.h"
#include "ServerInfo.h"
#include "NacosClient.h"
#include "FastDfsClient.h"
#include "SimpleDateTimeFormat.h"

ArredetPageJsonVO::Wrapper ArredetController::execQueryAll(const ArredetQuery::Wrapper& query)
{
	return{};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse>ArredetController::execDownloadFile(const String& filename)
{
	ArredetService service;

	return {};
}

