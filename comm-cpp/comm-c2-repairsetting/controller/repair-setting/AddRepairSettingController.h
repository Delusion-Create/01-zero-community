#pragma once

#ifndef _ADDREPAIRSETTINGCONTROLLER_H_
#define _ADDREPAIRSETTINGCONTROLLER_H_
#include "oatpp-swagger/Types.hpp"
#include "domain/query/repair-setting/AddRepairSettingQuery.h"
#include "domain/vo/repair-setting/AddRepairSettingVO.h"
using namespace oatpp;

#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

class AddRepairSettingController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(AddRepairSettingController);
public:
	// 定义修改用户信息端点描述
	ENDPOINT_INFO(addRepairSettingModify) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repair-setting.addRepairSettingModify"), AddRepairSettingPageJsonVo::Wrapper);
		// 定义修改查询参数描述
		API_DEF_ADD_QUERY_PARAMS(Int32, "age", ZH_WORDS_GETTER("aaa"), 100, false);
		API_DEF_ADD_QUERY_PARAMS(String, "nickname", ZH_WORDS_GETTER("bbb"), "cccc", false);
		// 定义二进制流请求方式，用于选择上传文件
		info->addConsumes<oatpp::swagger::Binary>("application/octet-stream");
	}
	// 定义修改用户信息端点处理（注意：此方式只支持单文件上传，并且更新字段不是很多的场景使用）
	ENDPOINT(API_M_POST, "/repair-setting/addRepairSettingModify", addRepairSettingModify, BODY_STRING(String, fileBody), QUERIES(QueryParams, qps), API_HANDLER_AUTH_PARAME) {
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