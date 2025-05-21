#pragma once
#ifndef _REPAIRWORKERCONTROLLER_H_
#define _REPAIRWORKERCONTROLLER_H_
#include "oatpp-swagger/Types.hpp"
#include "domain/vo/BaseJsonVO.h"
#include "domain/query/repair-worker/RepairWorkerQuery.h"
#include "domain/dto/repair-worker/RepairWorkerDTO.h"
#include "domain/vo/repair-worker/RepairWorkerVO.h"
#include "domain/vo/repair-setting-type/RepairSettingTypeVO.h"
#include "domain/dto/repair-setting-type/RepairSettingTypeDTO.h"
#include "domain/query/repair-setting-type/RepairSettingTypeQuery.h"

#include OATPP_CODEGEN_BEGIN(ApiController)
/**
 * 示例控制器，演示基础接口的使用
 */
class RepairWorkerController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	// 2 定义控制器访问入口
	API_ACCESS_DECLARE(RepairWorkerController);
	// 3 定义接口
public:
	//获取师傅名称列表Point
	// 3.1 定义ID查询接口描述
	ENDPOINT_INFO(queryWorkerByRepairTypeName) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repair-worker.queryWorkName.summary"), RepairWorkerJsonVO::Wrapper);
		// 定义参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type_name", 
			ZH_WORDS_GETTER("repair-worker.queryWorkName.repair_type_name"), ZH_WORDS_GETTER("repair-worker.queryWorkName.repair_type_name_sample"), true);
		API_DEF_ADD_QUERY_PARAMS(String, "community_id",
			ZH_WORDS_GETTER("repair-worker.queryWorkName.community_id"), "2024022154856948", true);
	}
	// 3.2 定义ID查询接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/repair-worker/query-by-typeName", 
		queryWorkerByRepairTypeName, QUERY(String, repair_type_name), execQueryByRepairTypeName(repair_type_name));
	
	//修改师傅状态Point
	// 3.1 定义修改接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repair-worker.put.summary"), ModifyWorker, StringJsonVO::Wrapper);
	// 3.2 定义修改接口处理

	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/repair-worker/modify", ModifyWorker,
		BODY_DTO(ModifyRepairWorkerDTO::Wrapper, dto), execModifyWorker(dto, authObject->getPayload()));
	//删除报修师傅
	// 3.1 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repair-worker.delete.summary"), removeRepairWorker, ListJsonVO<String>::Wrapper);
	// 3.2 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/repair-worker/delete", removeRepairWorker, BODY_DTO(List<String>, ids), execRemoveRepairWorker(ids));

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
	RepairWorkerNameJsonVO::Wrapper execQueryByRepairTypeName(const String& repair_type_name);
	// 修改报修师傅
	StringJsonVO::Wrapper execModifyWorker(const ModifyRepairWorkerDTO::Wrapper& dto, const PayloadDTO& payload);
	// 3.3 演示删除数据
	ListJsonVO<String>::Wrapper execRemoveRepairWorker(const List<String>& ids);
	// 分页查询数据
	RepairWorkerPageJsonVO::Wrapper execQueryAll(const RepairWorkerQuery::Wrapper& query);
	// 新增数据
	StringJsonVO::Wrapper execAddRepairWorker(const RepairWorkerAddDTO::Wrapper& dto, const PayloadDTO& payload);
};

#include OATPP_CODEGEN_END(ApiController)
#endif // _REPAIRWORKERCONTROLLER_H_

