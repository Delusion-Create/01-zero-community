#pragma once
#ifndef _REPAIRRETURNCONTROLLER_H_
#define _REPAIRRETURNCONTROLLER_H_ 
#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/repair-return/RepairReturnDTO.h"
#include "domain/vo/repair-return/RepairReturnVO.h"
#include "domain/query/repair-return/RepairReturnQuery.h"
#include OATPP_CODEGEN_BEGIN(ApiController)
class RepairReturnController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(RepairReturnController);
public:
	// 分页查询报修回访接口描述
	ENDPOINT_INFO(queryRepairReturn) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairreturn.repair-return.summary-query-all"), RepairReturnJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "setting_id", ZH_WORDS_GETTER("repairreturn.repair-return.setting_id"), ZH_WORDS_GETTER("repairreturn.repair-return.default-setting_id"), false);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type_name", ZH_WORDS_GETTER("repairreturn.repair-return.repair_type_name"), ZH_WORDS_GETTER("repairreturn.repair-return.default-repair_type_name"), false);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_name", ZH_WORDS_GETTER("repairreturn.repair-return.repair_name"), ZH_WORDS_GETTER("repairreturn.repair-return.default-repair_name"), false);
		API_DEF_ADD_QUERY_PARAMS(String, "tel", ZH_WORDS_GETTER("repairreturn.repair-return.tel"), ZH_WORDS_GETTER("repairreturn.repair-return.default-tel"), false);
		API_DEF_ADD_QUERY_PARAMS(String, "return_visit_flag", ZH_WORDS_GETTER("repairreturn.repair-return.return_visit_flag"), ZH_WORDS_GETTER("repairreturn.repair-return.default-return_visit_flag"), false);
	}

	// 分页查询报修回访接口处理
	ENDPOINT(API_M_GET, "/repair-return/query-all", queryRepairReturn, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, RepairReturnQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryRepairReturn(query));
	}

	// 添加报修回访反馈接口描述
	ENDPOINT_INFO(addRepairReturnDetail) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("repairreturn.repair-return.summary-add"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 添加报修回访反馈接口处理
	ENDPOINT(API_M_POST, "/repair-return/add", addRepairReturnDetail, BODY_DTO(RepairReturnAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddRepairReturnDetail(dto, authObject->getPayload()));
	}

private:
	//  分页查询报修回访数据
	RepairReturnPageJsonVO::Wrapper execQueryRepairReturn(const RepairReturnQuery::Wrapper& query);
	// 新增报修回访反馈数据
	StringJsonVO::Wrapper execAddRepairReturnDetail(const RepairReturnAddDTO::Wrapper& dto, const PayloadDTO& payload);
};
#include OATPP_CODEGEN_END(ApiController)
#endif // !_REPAIRRETURNCONTROLLER_H_