#pragma once
#ifndef _FORCEBACKCONTROLLER_H_
#define _FORCEBACKCONTROLLER_H_ 
#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/force-back/ForceBackDTO.h"
#include "domain/vo/force-back/ForceBackVO.h"
#include "domain/query/force-back/ForceBackQuery.h"
#include OATPP_CODEGEN_BEGIN(ApiController)
class ForceBackController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(ForceBackController);
public:
	// 接口描述
	ENDPOINT_INFO(queryForceBack) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("forceback.query-forceback-summary"), ForceBackJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type_name", ZH_WORDS_GETTER("forceback.repair_type_name"), "daily", false);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_name", ZH_WORDS_GETTER("forceback.repair_name"), "li ming", false);
		API_DEF_ADD_QUERY_PARAMS(String, "tel", ZH_WORDS_GETTER("forceback.tel"), "17017391543", false);
	}
	
	// 接口处理
	ENDPOINT(API_M_GET, "/force-back-query", queryForceBack, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, ForceBackQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryForceBack(query));
	}
	// 强制回单接口描述
	ENDPOINT_INFO(addForceBackDetail) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("forceback.add-forceback-detail"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 定义回访接口处理
	ENDPOINT(API_M_POST, "/forceback-detail-Add", addForceBackDetail, BODY_DTO(ForceBackAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddForceBackDetail(dto, authObject->getPayload()));
	}

private:
	//  分页查询数据
	ForceBackPageJsonVO::Wrapper execQueryForceBack(const ForceBackQuery::Wrapper& query);
	//// 新增回访数据
	StringJsonVO::Wrapper execAddForceBackDetail(const ForceBackAddDTO::Wrapper& dto, const PayloadDTO& payload);
};
#include OATPP_CODEGEN_END(ApiController)
#endif // !_FORCEBACKCONTROLLER_H_
