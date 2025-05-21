#pragma once

#ifndef _ADDREPAIRSETTINGCONTROLLER_H_
#define _ADDREPAIRSETTINGCONTROLLER_H_
#include "oatpp-swagger/Types.hpp"
#include "domain/query/repair-setting/AddRepairSettingQuery.h"
#include "domain/vo/repair-setting/AddRepairSettingVO.h"
using namespace oatpp;

#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

/*
	添加报修设置类型
*/
class AddRepairSettingController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(AddRepairSettingController);
public:
	// 定义修改用户信息端点描述
	ENDPOINT_INFO(addRepairSettingModify) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairsetting.controller.addrsetting"), AddRepairSettingPageJsonVo::Wrapper);
		// 定义修改参数描述
		// 类型名称
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type_name", ZH_WORDS_GETTER("repairsetting.get.retypename"), ZH_WORDS_GETTER("repairsetting.get.retypename"), true);
		// 报修类型设置
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type", ZH_WORDS_GETTER("repairsetting.get.retypesetting"), ZH_WORDS_GETTER("repairsetting.get.retypesetting"), true);
		// 派单方式 100 抢单 200 指派 300 轮训
		API_DEF_ADD_QUERY_PARAMS(String, "repair_way", ZH_WORDS_GETTER("repairsetting.get.rway"), ZH_WORDS_GETTER("repairsetting.get.rway"), true);
		// 区域（小区分片ID）（需外联）
		API_DEF_ADD_QUERY_PARAMS(String, "community_id", ZH_WORDS_GETTER("repairsetting.get.cid"), ZH_WORDS_GETTER("repairsetting.get.cid"), true);
		// 业主端展示 Y 是  N 否
		API_DEF_ADD_QUERY_PARAMS(String, "is_show", ZH_WORDS_GETTER("repairsetting.get.ishow"), ZH_WORDS_GETTER("repairsetting.get.ishow"), true);
		// 通知方式，SMS 短信 WECHAT 微信
		API_DEF_ADD_QUERY_PARAMS(String, "notify_way", ZH_WORDS_GETTER("repairsetting.get.nway"), ZH_WORDS_GETTER("repairsetting.get.nway"), true);
		// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
		API_DEF_ADD_QUERY_PARAMS(String, "visit_flag", ZH_WORDS_GETTER("repairsetting.get.rvisitflag"), ZH_WORDS_GETTER("repairsetting.get.rvisitflag"), true);
		// 说明
		API_DEF_ADD_QUERY_PARAMS(String, "explanation", ZH_WORDS_GETTER("repairsetting.get.rvisitflag"), ZH_WORDS_GETTER("repairsetting.controller.explain"), false);
		// 定义二进制流请求方式，用于选择上传文件
		info->addConsumes<oatpp::swagger::Binary>("application/octet-stream");
	}
	// 定义修改用户信息端点处理（注意：此方式只支持单文件上传，并且更新字段不是很多的场景使用）
	ENDPOINT(API_M_POST, "/repair-setting/addRepairSetting", addRepairSettingModify, BODY_STRING(String, fileBody), QUERIES(QueryParams, qps), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数
		API_HANDLER_QUERY_PARAM(dto, AddRepairSettingPageDTO, qps);
		// 执行文件保存逻辑
		API_HANDLER_RESP_VO(executeModifyUser(fileBody, dto));
	}
private:
	// 修改用户信息
	AddRepairSettingPageJsonVo::Wrapper executeModifyUser(const String& fileBody, const AddRepairSettingPageDTO::Wrapper& dto);
};

#include OATPP_CODEGEN_END(ApiController) //<- End Codegen

#endif // _ADDREPAIRSETTINGCONTROLLER_H_