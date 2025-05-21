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
	
	// 回访接口描述
	ENDPOINT_INFO(addRepairReturnDetail) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("repairreturn.add-repairreturn-detail"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 定义回访接口处理
	ENDPOINT(API_M_POST, "/repairreturn-detail-Add", addRepairReturnDetail, BODY_DTO(RepairReturnAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddRepairReturnDetail(dto, authObject->getPayload()));
	}
	
private:
	//  分页查询数据
	RepairReturnPageJsonVO::Wrapper execQueryRepairReturn(const RepairReturnQuery::Wrapper& query);
	// 新增回访数据
	StringJsonVO::Wrapper execAddRepairReturnDetail(const RepairReturnAddDTO::Wrapper& dto, const PayloadDTO& payload);
};
#include OATPP_CODEGEN_END(ApiController)
#endif // !_REPAIRRETURNCONTROLLER_H_