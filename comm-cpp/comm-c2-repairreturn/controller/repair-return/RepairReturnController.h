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
	// 接口描述
	ENDPOINT_INFO(queryRepairReturn) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairreturn.query-repairreturn-summary"), RepairReturnJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "setting_id", ZH_WORDS_GETTER("repairreturn.setting_id"), "822025050557230017", false);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type_name", ZH_WORDS_GETTER("repairreturn.repair_type_name"), "daily", false);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_name", ZH_WORDS_GETTER("repairreturn.repair_name"), "li ming", false);
		API_DEF_ADD_QUERY_PARAMS(String, "tel", ZH_WORDS_GETTER("repairreturn.tel"), "17317091543", false);
		API_DEF_ADD_QUERY_PARAMS(String, "return_visit_flag", ZH_WORDS_GETTER("repairreturn.return_visit_flag"), "0", false);
	}

	// 接口处理
	ENDPOINT(API_M_GET, "/repair-return-query", queryRepairReturn, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, RepairReturnQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryRepairReturn(query));
	}
private:
	//  分页查询数据
	RepairReturnPageJsonVO::Wrapper execQueryRepairReturn(const RepairReturnQuery::Wrapper& query);
};
#include OATPP_CODEGEN_END(ApiController)
#endif // !_REPAIRRETURNCONTROLLER_H_