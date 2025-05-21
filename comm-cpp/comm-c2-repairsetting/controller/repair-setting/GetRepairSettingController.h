#pragma once
#ifndef _GETREPAIRSETTINGCONTROLLER_H_
#define _GETREPAIRSETTINGCONTROLLER_H_
#include "oatpp-swagger/Types.hpp"
#include "domain/query/repair-setting/GetRepairSettingQuery.h"
#include "domain/vo/repair-setting/GetRepairSettingVO.h"
#include "domain/dto/repair-setting/GetRepairSettingDTO.h"

using namespace oatpp;

#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

class GetRepairSettingController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(GetRepairSettingController);
public:
	// 定义查询所有用户信息接口端点描述
	ENDPOINT_INFO(GetRepairSettingQueryAll) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairsetting.controller.getrsetting"), GetRepairSettingPageJsonVO::Wrapper);
		// 定义类型名称查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "repair_way", ZH_WORDS_GETTER("repairsetting.get.rway"), ZH_WORDS_GETTER("repairsetting.get.type"), true);
	}
	// 定义查询所有用户信息接口端点处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/repair-setting/GetRepairSettingController", GetRepairSettingQueryAll, GetDetailRepairSettingQuery, executeQueryAll(query));
private:
	// 查询所有
	GetRepairSettingPageJsonVO::Wrapper executeQueryAll(const GetDetailRepairSettingQuery::Wrapper& userQuery);
};

#include OATPP_CODEGEN_END(ApiController) //<- End Codegen

#endif // _GETREPAIRSETTINGCONTROLLER_H_