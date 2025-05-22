#pragma once
#ifndef _REPAIRSETTINGCONTROLLER_H_
#define _REPAIRSETTINGCONTROLLER_H_
#include "oatpp-swagger/Types.hpp"
#include "domain/query/repair-setting/RepairSettingQuery.h"
#include "domain/vo/repair-setting/RepairSettingVO.h"
using namespace oatpp;

#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

/*
* 获取报修设置类型列表（条件+分页）
 */
class RepairSettingGetController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(RepairSettingGetController);
public:
	// 定义查询所有用户信息接口端点描述
	ENDPOINT_INFO(RepairSettingGetQueryAll) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairsetting.repair-controller.get"), RepairSettingGetPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义类型名称查询参数描述
		// 类型名称
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type_name", ZH_WORDS_GETTER("repairsetting.repair-controller.outtypename"), ZH_WORDS_GETTER("repairsetting.repair-controller.typename"), true);
		// 派单方式 100 抢单 200 指派 300 轮训
		API_DEF_ADD_QUERY_PARAMS(String, "repair_way", ZH_WORDS_GETTER("repairsetting.repair-controller.outway"), ZH_WORDS_GETTER("repairsetting.repair-controller.way"), true);
		// 报修类型设置
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type", ZH_WORDS_GETTER("repairsetting.repair-controller.outset"), ZH_WORDS_GETTER("repairsetting.repair-controller.set"), true);
		// 区域（小区分片ID）（需外联）
		API_DEF_ADD_QUERY_PARAMS(String, "community_id", ZH_WORDS_GETTER("repairsetting.repair-controller.outid"), ZH_WORDS_GETTER("repairsetting.repair-controller.id"), true);
		// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
		API_DEF_ADD_QUERY_PARAMS(String, "visit_flag", ZH_WORDS_GETTER("repairsetting.repair-controller.outvisit"), ZH_WORDS_GETTER("repairsetting.repair-controller.visit"), true);
	}
	// 定义查询所有用户信息接口端点处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/repair-setting/query-all", RepairSettingGetQueryAll, RepairSettingGetDetailQuery, executeQueryAll(query));
private:
	// 查询所有
	RepairSettingGetPageJsonVO::Wrapper executeQueryAll(const RepairSettingGetDetailQuery::Wrapper& userQuery);
};

/*
	添加报修设置类型
*/
class RepairSettingAddController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(RepairSettingAddController);
public:
	// 定义报修设置描述
	ENDPOINT_INFO(RepairSettingAdd) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("repairsetting.repair-controller.add"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(RepairSettingAddJsonVo);
	}
	// 定义报修设置处理
	ENDPOINT(API_M_POST, "/repair-setting/add", RepairSettingAdd, BODY_DTO(RepairSettingAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddSample(dto, authObject->getPayload()));
	}
private:
	// 修改用户信息
	RepairSettingAddJsonVo::Wrapper execAddSample(const RepairSettingAddDTO::Wrapper& dto, const PayloadDTO& payload);
};

/*
	修改报修设置类型
*/
class RepairSettingReviseController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(RepairSettingReviseController);
public:
	// 3.1 定义修改报修接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repairsetting.repair-controller.modify"), RepairSettingModify, RepairSettingModifyJsonVO::Wrapper);

	// 3.2 定义修改报修接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/repair-setting/modify", RepairSettingModify, BODY_DTO(RepairSettingModifyDTO::Wrapper, dto), execModifySample(dto, authObject->getPayload()));

private:
	// 修改报修数据
	RepairSettingModifyJsonVO::Wrapper execModifySample(const RepairSettingModifyDTO::Wrapper& dto, const PayloadDTO& payload);
};

#include OATPP_CODEGEN_END(ApiController) //<- End Codegen

#endif // _REPAIRSETTINGCONTROLLER_H_