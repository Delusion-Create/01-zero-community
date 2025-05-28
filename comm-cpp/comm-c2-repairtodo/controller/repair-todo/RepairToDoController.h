#pragma once

#ifndef _REPAIRTODOCONTROLLER_H_
#define _REPAIRTODOCONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/repair-todo/RepairToDoQuery.h"
#include "domain/vo/repair-todo/RepairToDoVO.h"
#include "domain/dto/repair-todo/RepairToDoDTO.h"

#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

class RepairToDoController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(RepairToDoController);
public:
	// 修改报修状态——》办结
	ENDPOINT_INFO(modifyStateToFinish) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairtodo.modify.finish"), RepairToDoJsonVO::Wrapper);
		// 定义修改查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "requir_id", ZH_WORDS_GETTER("repairtodo.field.repair_id"), ZH_WORDS_GETTER("repairtodo.field.repair_id_default"), true);
	}
	// 修改报修状态至办结 端点处理
	ENDPOINT(API_M_POST, "/repair-todo/modify-state-finish", modifyStateToFinish, BODY_STRING(String, repair_id), QUERIES(QueryParams, qps), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数
		API_HANDLER_QUERY_PARAM(dto, RepairToDoDTO, qps);
		// 执行文件保存逻辑
		API_HANDLER_RESP_VO(executeModifyStateToFinish(repair_id, dto));
	}

	// 修改报修状态——》暂停
	ENDPOINT_INFO(modifyStateToSuspend) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairtodo.modify.suspend"), RepairToDoJsonVO::Wrapper);
		// 定义修改查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "requir_id", ZH_WORDS_GETTER("repairtodo.field.repair_id"), ZH_WORDS_GETTER("repair-todo.field.repair_id"), true);
	}
	// 修改报修状态至暂停 端点处理
	ENDPOINT(API_M_POST, "/repair-todo/modify-state-suspend", modifyStateToSuspend, BODY_STRING(String, repair_id), QUERIES(QueryParams, qps), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数
		API_HANDLER_QUERY_PARAM(dto, RepairToDoDTO, qps);
		// 执行文件保存逻辑
		API_HANDLER_RESP_VO(executeModifyStateToSuspend(repair_id, dto));
	}

	// 定义获取待办单列表信息接口端点描述
	ENDPOINT_INFO(queryAll) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairtodo.field.query-all"), RepairToDoPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 小区编号
		API_DEF_ADD_QUERY_PARAMS(String, "community_id", ZH_WORDS_GETTER("repairtodo.field.community_id"), ZH_WORDS_GETTER("repairtodo.field.community_id_default"), true);
		// 维修人员Id
		API_DEF_ADD_QUERY_PARAMS(String, "staff_id", ZH_WORDS_GETTER("repairtodo.field.staff_id"), ZH_WORDS_GETTER("repairtodo.field.staff_id_default"), true);

		// 报修待办工单id
		API_DEF_ADD_QUERY_PARAMS(String, "repair_id", ZH_WORDS_GETTER("repairtodo.field.repair_id"), ZH_WORDS_GETTER("repairtodo.field.repair_id_default"), false);
		//获取待办报修人姓名
		API_DEF_ADD_QUERY_PARAMS(String, "repair_name", ZH_WORDS_GETTER("repairtodo.field.repair_name"), ZH_WORDS_GETTER("repairtodo.field.repair_name_default"),false);
	    //获取待办报修人电话
		 API_DEF_ADD_QUERY_PARAMS(String, "tel", ZH_WORDS_GETTER("repairtodo.field.tel"), ZH_WORDS_GETTER("repairtodo.field.tel_default"),false);
		//获取待办报修类型
		 API_DEF_ADD_QUERY_PARAMS(String, "repair_type_name", ZH_WORDS_GETTER("repairtodo.field.repair_type_name"), ZH_WORDS_GETTER("repairtodo.field.repair_type_name_default"),false);
		//获取待办报修状态
		 API_DEF_ADD_QUERY_PARAMS(String, "state", ZH_WORDS_GETTER("repairtodo.field.state"), ZH_WORDS_GETTER("repairtodo.field.state_default"), false);
	}
	// 定义查询所有用户信息接口端点处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/repair-todo/query-all", queryAll, RepairToDoQuery, execQueryAll(query));

	// 定义获取待办单列表信息接口端点描述
	ENDPOINT_INFO(queryAllRepairType) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairtodo.field.query-all-repair-type"), RepairToDoPageJsonVO::Wrapper);
	}
	// 定义查询所有用户信息接口端点处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/repair-todo/query-all-repair-type", queryAllRepairType, RepairToDoQuery, execQueryAllRepairType(query));

	// 定义获取所有报修师傅接口端点描述
	ENDPOINT_INFO(queryAllStaff) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairtodo.field.query-all-staff"), RepairToDoPageJsonVO::Wrapper);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type", ZH_WORDS_GETTER("repairtodo.field.repair_type"), ZH_WORDS_GETTER("repairtodo.field.repair_type_default"), true);

	}
	// 定义查询所有用户信息接口端点处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/repair-todo/query-all-staff", queryAllStaff, RepairToDoQuery, execQueryAllStaffByRepairType(query));

	
	//  定义报修待办改单接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repairtodo.field.modify"), modifyrepairtodo, StringJsonVO::Wrapper);
	//  定义报修待办改单处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/repair-todo/modify", modifyrepairtodo, BODY_DTO(RepairToDoUpdateDTO::Wrapper, dto), execModify(dto, authObject->getPayload()));

	// 定义报修待办退单接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repairtodo.field.delete"), removerepairtodo, ListJsonVO<String>::Wrapper);
	// 定义报修待办退单接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/repair-todo/delete", removerepairtodo, BODY_DTO(List<String>, ids), execRemove(ids));

private:

	// 修改报修状态——》办结
	RepairToDoJsonVO::Wrapper executeModifyStateToFinish(const String& repair_id, const RepairToDoDTO::Wrapper& dto);
	// 修改报修状态——》暂停
	StringJsonVO::Wrapper executeModifyStateToSuspend(const String& repair_id, const RepairToDoDTO::Wrapper& dto);
	// 报修待办分页查询执行
	RepairToDoPageJsonVO::Wrapper execQueryAll(const RepairToDoQuery::Wrapper& Query);

	// 报修类型查询执行
	RepairToDoQueryAllRepairTypePageJsonVO::Wrapper execQueryAllRepairType(const RepairToDoQuery::Wrapper& Query);

	// 报修师傅查询执行
	RepairToDoQueryAllStaffPageJsonVO::Wrapper execQueryAllStaffByRepairType(const RepairToDoQuery::Wrapper& Query);


	// 报修待办转单处理执行
	StringJsonVO::Wrapper execModify(const  RepairToDoUpdateDTO::Wrapper& dto, const PayloadDTO& payload);
	//报修待办退单处理执行
	RepairToDoPageJsonVO::Wrapper execRemove(const List<String>& ids);
};


#include OATPP_CODEGEN_END(ApiController) //<- End Codegen

#endif // ! _REPAIRTODOCONTROLLER_H_