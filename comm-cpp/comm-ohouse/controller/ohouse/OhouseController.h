#pragma once

#ifndef _OHOUSE_CONTROLLER_
#define _OHOUSE_CONTROLLER_

#include "domain/dto/ohouse/OhouseDTO.h"
#include "domain/query/PageQuery.h"
#include "domain/vo/BaseJsonVO.h"
#include "domain/vo/OhouseVO.h"
#include "ApiHelper.h"

// 0 定义API控制器使用宏
#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

/**
 * 示例控制器，演示基础接口的使用
 */
class OhouseController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	// 2 定义控制器访问入口
	API_ACCESS_DECLARE(OhouseController);
	// 3 定义接口
public:
	// 3.1 定义查询接口描述
	ENDPOINT_INFO(queryOhouse) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("ohouse.query-all.summary"));
		//定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(OhousePageJsonVO);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "houseId", ZH_WORDS_GETTER("ohouse.query-all.field.houseId"), "2-1-1", false);
	}
	// 3.2 定义查询接口处理
	ENDPOINT(API_M_GET, "/ohouse", queryOhouse, QUERIES(QueryParams, queryParams)) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, PageQuery, queryParams);
		// 调用实际的业务逻辑方法
		auto responseDto = execQueryOhouse(query);

		// 创建并返回响应对象
		return createDtoResponse(Status::CODE_200, responseDto);
	}
private://定义接口执行函数
	StringJsonVO::Wrapper execQueryOhouse(const PageQuery::Wrapper& query);
};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _SAMPLE_CONTROLLER_