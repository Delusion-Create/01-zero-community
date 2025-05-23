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
	// 分页查询强制回单接口描述
	ENDPOINT_INFO(queryForceBack) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("forceback.force-back.summary-query-all"), ForceBackJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type_name", ZH_WORDS_GETTER("forceback.force-back.repair_type_name"), ZH_WORDS_GETTER("forceback.force-back.default-repair_type_name"), false);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_name", ZH_WORDS_GETTER("forceback.force-back.repair_name"), ZH_WORDS_GETTER("forceback.force-back.default-repair_name"), false);
		API_DEF_ADD_QUERY_PARAMS(String, "tel", ZH_WORDS_GETTER("forceback.force-back.tel"), ZH_WORDS_GETTER("forceback.force-back.default-tel"), false);
	}

	// 分页查询强制回单接口处理
	ENDPOINT(API_M_GET, "/force-back/query-all", queryForceBack, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, ForceBackQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryForceBack(query));
	}
	// 添加强制回单结果接口描述
	ENDPOINT_INFO(addForceBackDetail) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("forceback.force-back.summary-add"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 添加强制回单结果接口处理
	ENDPOINT(API_M_POST, "/force-back/add", addForceBackDetail, BODY_DTO(ForceBackAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddForceBackDetail(dto, authObject->getPayload()));
	}

private:
	//  分页查询强制回单数据
	ForceBackPageJsonVO::Wrapper execQueryForceBack(const ForceBackQuery::Wrapper& query);
	//// 新增强制回单结果数据
	StringJsonVO::Wrapper execAddForceBackDetail(const ForceBackAddDTO::Wrapper& dto, const PayloadDTO& payload);
};
#include OATPP_CODEGEN_END(ApiController)
#endif // !_FORCEBACKCONTROLLER_H_
