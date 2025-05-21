#pragma once

#ifndef _REPAIRWORKERCONTROLLER_H_
#define _REPAIRWORKERCONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/repair-worker/RepairWorkerDTO.h"
#include "domain/query/repair-worker/RepairWorkerQuery.h"
#include "domain/vo/repair-worker/RepairWorkerVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

/**
* 添加维修师傅控制器
*/
class RepairWorkerController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(RepairWorkerController);
public:
	// 定义查询接口描述
	ENDPOINT_INFO(queryAll) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairworker.query-summary"), RepairWorkerPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "name", ZH_WORDS_GETTER("repairworker.filed.name"), "li ming", false);
		API_DEF_ADD_QUERY_PARAMS(String, "user_id", ZH_WORDS_GETTER("repairworker.filed.user_id"), "302025042511604594", false);

	}
	// 定义查询接口处理
	ENDPOINT(API_M_GET, "/repairworker-queryAll", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, RepairWorkerQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}

	// 定义新增接口描述
	ENDPOINT_INFO(addRepairWorker) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("repairworker.add-summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 定义新增接口处理
	ENDPOINT(API_M_POST, "/repairworker-add", addRepairWorker, BODY_DTO(RepairWorkerAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddRepairWorker(dto, authObject->getPayload()));
	}

private:
	// 分页查询数据
	RepairWorkerPageJsonVO::Wrapper execQueryAll(const RepairWorkerQuery::Wrapper& query);

	// 新增数据
	StringJsonVO::Wrapper execAddRepairWorker(const RepairWorkerAddDTO::Wrapper& dto, const PayloadDTO& payload);


};

#include OATPP_CODEGEN_END(ApiController)

#endif // !_OWNERDETAILCONTROLLER_H_
