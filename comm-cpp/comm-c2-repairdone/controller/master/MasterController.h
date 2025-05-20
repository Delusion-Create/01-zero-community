#pragma once

#ifndef _MASTERCONTROLLER_H_
#define _MASTERCONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/master/MasterDTO.h"
#include "domain/query/master/MasterQuery.h"
#include "domain/vo/master/MasterVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

/**
* 添加维修师傅控制器
*/
class MasterController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(MasterController);
public:
	// 定义查询接口描述
	ENDPOINT_INFO(queryAll) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("master.query-summary"), MasterPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "name", ZH_WORDS_GETTER("master.filed.name"), "li ming", false);
	}
	// 定义查询接口处理
	ENDPOINT(API_M_GET, "/master-queryAll", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, MasterQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}

	// 定义新增接口描述
	ENDPOINT_INFO(addMaster) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("master.add-summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 定义新增接口处理
	ENDPOINT(API_M_POST, "/master-add", addMaster, BODY_DTO(MasterAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddMaster(dto, authObject->getPayload()));
	}

private:
	// 分页查询数据
	MasterPageJsonVO::Wrapper execQueryAll(const MasterQuery::Wrapper& query);

	// 新增数据
	StringJsonVO::Wrapper execAddMaster(const MasterAddDTO::Wrapper& dto, const PayloadDTO& payload);


};

#include OATPP_CODEGEN_END(ApiController)

#endif // !_OWNERDETAILCONTROLLER_H_
