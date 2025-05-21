#pragma once
#ifndef _TESTCONTROLLER_H
#define _TESTCONTROLLER_H

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/PageQuery.h"
#include "ApiHelper.h"
#include "Macros.h"
#include "ServerInfo.h"
#include OATPP_CODEGEN_BEGIN(ApiController)

class TestController : public oatpp::web::server::api::ApiController
{
	//定义控制器访问入口
	API_ACCESS_DECLARE(TestController);
public://定义接口
	//测试接口描述
	ENDPOINT_INFO(queryTest) {
		//接口描述 
		info->summary = ZH_WORDS_GETTER("test.summary");
		//接口参数
		API_DEF_ADD_PAGE_PARAMS();
		//接口返回参数
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	//测试接口端点
	ENDPOINT(API_M_GET, "/test", queryTest, QUERIES(QueryParams, params)) {
		//解析查询参数
		API_HANDLER_QUERY_PARAM(query, PageQuery, params);
		//响应结果
		API_HANDLER_RESP_VO(execQueryTest(query));
	}
private://定义接口执行函数
	//声明执行函数
	StringJsonVO::Wrapper execQueryTest(const PageQuery::Wrapper& query);
};

#include OATPP_CODEGEN_END(ApiController)

#endif// !_TESTCONTROLLER_H_