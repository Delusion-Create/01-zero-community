#pragma once
#ifndef _UNIT_CONTROLLER_
#define _UNIT_CONTROLLER_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/unit/UnitQuery.h"
#include "domain/dto/unit/UnitDTO.h"
#include "domain/vo/unit/UnitVO.h"
#include "ApiHelper.h"
#include "Macros.h"
#include "ServerInfo.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class UnitController : public oatpp::web::server::api::ApiController
{
	API_ACCESS_DECLARE(UnitController);
public:
	ENDPOINT_INFO(queryUnitName)
	{
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("unit.query-name.summary"));
		API_DEF_ADD_AUTH();
		API_DEF_ADD_RSP_JSON_WRAPPER(ListJsonVO<String>);
		API_DEF_ADD_QUERY_PARAMS(String, "floor_id", ZH_WORDS_GETTER("unit.field.floor_id"), "732023120568080332", true);
	}
	API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/unit/query-name", queryUnitName, QUERY(String, floor_id), execQueryName(floor_id));

	ENDPOINT_INFO(queryUnit)
	{
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("unit.get.summary"));
		API_DEF_ADD_AUTH();
		API_DEF_ADD_RSP_JSON_WRAPPER(UnitPageJsonVO);
		API_DEF_ADD_PAGE_PARAMS();
		API_DEF_ADD_QUERY_PARAMS(String, "floor_id", ZH_WORDS_GETTER("unit.field.floor_id"), "732023120568080332", true);
		API_DEF_ADD_QUERY_PARAMS(String, "unit_num", ZH_WORDS_GETTER("unit.field.unit_num"), "1", false);
	}
	ENDPOINT(API_M_GET, "/unit", queryUnit, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME)
	{
		API_HANDLER_QUERY_PARAM(query, UnitQuery, queryParams);
		API_HANDLER_RESP_VO(execQueryUnit(query));
	}

private:
	StringJsonVO::Wrapper execQueryName(const String& floor_id);
	UnitPageJsonVO::Wrapper execQueryUnit(const UnitQuery::Wrapper& query);
};

#include OATPP_CODEGEN_END(ApiController)

#endif