#pragma once
#ifndef _GETREPAIRSETTINGCONTROLLER_H_
#define _GETREPAIRSETTINGCONTROLLER_H_
#include "oatpp-swagger/Types.hpp"
#include "domain/query/repair-setting/GetRepairSettingQuery.h"
#include "domain/vo/repair-setting/GetRepairSettingVO.h"
#include "domain/dto/repair-setting/GetRepairSettingDTO.h"

using namespace oatpp;

#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

class GetRepairSettingController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(GetRepairSettingController);
public:
	// 定义查询所有用户信息接口端点描述
	ENDPOINT_INFO(GetRepairSettingQueryAll) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairsetting.controller.getrsetting"), GetRepairSettingPageJsonVO::Wrapper);
		// 定义类型名称查询参数描述
		// 类型名称
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type_name", ZH_WORDS_GETTER("repairsetting.get.retypename"), ZH_WORDS_GETTER("repairsetting.get.retypename"), true);
		// 报修类型设置
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type", ZH_WORDS_GETTER("repairsetting.get.retypesetting"), ZH_WORDS_GETTER("repairsetting.get.retypesetting"), true);
		// 派单方式 100 抢单 200 指派 300 轮训
		API_DEF_ADD_QUERY_PARAMS(String, "repair_way", ZH_WORDS_GETTER("repairsetting.get.rway"), ZH_WORDS_GETTER("repairsetting.get.cid"), true);
		// 区域（小区分片ID）（需外联）
		API_DEF_ADD_QUERY_PARAMS(String, "community_id", ZH_WORDS_GETTER("repairsetting.get.cid"), ZH_WORDS_GETTER("repairsetting.get.cid"), true);
		// 业主端展示 Y 是  N 否
		API_DEF_ADD_QUERY_PARAMS(String, "is_show", ZH_WORDS_GETTER("repairsetting.get.ishow"), ZH_WORDS_GETTER("repairsetting.get.ishow"), true);
		// 通知方式，SMS 短信 WECHAT 微信
		API_DEF_ADD_QUERY_PARAMS(String, "notify_way", ZH_WORDS_GETTER("repairsetting.get.nway"), ZH_WORDS_GETTER("repairsetting.get.nway"), true);
		// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
		API_DEF_ADD_QUERY_PARAMS(String, "visit_flag", ZH_WORDS_GETTER("repairsetting.get.rvisitflag"), ZH_WORDS_GETTER("repairsetting.get.rvisitflag"), true);
	}
	// 定义查询所有用户信息接口端点处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/repair-setting/GetRepairSettingController", GetRepairSettingQueryAll, GetDetailRepairSettingQuery, executeQueryAll(query));
private:
	// 查询所有
	GetRepairSettingPageJsonVO::Wrapper executeQueryAll(const GetDetailRepairSettingQuery::Wrapper& userQuery);
};

#include OATPP_CODEGEN_END(ApiController) //<- End Codegen

#endif // _GETREPAIRSETTINGCONTROLLER_H_