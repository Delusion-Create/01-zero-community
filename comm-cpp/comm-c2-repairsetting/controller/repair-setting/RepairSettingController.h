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
class GetRepairSettingController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(GetRepairSettingController);
public:
	// 定义查询所有用户信息接口端点描述
	ENDPOINT_INFO(GetRepairSettingQueryAll) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairsetting.repair-controller.get"), GetRepairSettingPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义类型名称查询参数描述
		// 类型名称
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type_name", ZH_WORDS_GETTER("repairsetting.repair-controller.typename"), ZH_WORDS_GETTER("repairsetting.repair-controller.typename"), true);
		// 派单方式 100 抢单 200 指派 300 轮训
		API_DEF_ADD_QUERY_PARAMS(String, "repair_way", ZH_WORDS_GETTER("repairsetting.repair-controller.way"), ZH_WORDS_GETTER("repairsetting.repair-controller.way"), true);
		// 报修类型设置
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type", ZH_WORDS_GETTER("repairsetting.repair-controller.set"), ZH_WORDS_GETTER("repairsetting.repair-controller.set"), true);
		// 区域（小区分片ID）（需外联）
		API_DEF_ADD_QUERY_PARAMS(String, "community_id", ZH_WORDS_GETTER("repairsetting.repair-controller.id"), ZH_WORDS_GETTER("repairsetting.repair-controller.id"), true);
		// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
		API_DEF_ADD_QUERY_PARAMS(String, "visit_flag", ZH_WORDS_GETTER("repairsetting.repair-controller.visit"), ZH_WORDS_GETTER("repairsetting.repair-controller.visit"), true);
	}
	// 定义查询所有用户信息接口端点处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/repair-setting/query-all", GetRepairSettingQueryAll, GetDetailRepairSettingQuery, executeQueryAll(query));
private:
	// 查询所有
	GetRepairSettingPageJsonVO::Wrapper executeQueryAll(const GetDetailRepairSettingQuery::Wrapper& userQuery);
};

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
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairsetting.repair-controller.add"), AddRepairSettingPageJsonVo::Wrapper);
		// 定义二进制流请求方式，用于选择上传文件
		info->addConsumes<oatpp::swagger::Binary>("application/octet-stream");
	}
	// 定义修改用户信息端点处理（注意：此方式只支持单文件上传，并且更新字段不是很多的场景使用）
	ENDPOINT(API_M_POST, "/repair-setting/add", addRepairSettingModify, BODY_STRING(String, fileBody), QUERIES(QueryParams, qps), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数
		API_HANDLER_QUERY_PARAM(dto, AddRepairSettingPageDTO, qps);
		// 执行文件保存逻辑
		API_HANDLER_RESP_VO(executeModifyUser(fileBody, dto));
	}
private:
	// 修改用户信息
	AddRepairSettingPageJsonVo::Wrapper executeModifyUser(const String& fileBody, const AddRepairSettingPageDTO::Wrapper& dto);
};

/*
	修改报修设置类型
*/
class ReviseRepairSettingController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(ReviseRepairSettingController);
public:
	// 3.1 定义修改报修接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repairsetting.repair-controller.modify"), reviseRepairSettingmodify, ReviseRepairSettingJsonVO::Wrapper);

	// 3.2 定义修改报修接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/repair-setting/modify", reviseRepairSettingmodify, BODY_DTO(ReviseRepairSettingDTO::Wrapper, dto), execModifySample(dto, authObject->getPayload()));

private:
	// 修改报修数据
	ReviseRepairSettingJsonVO::Wrapper execModifySample(const ReviseRepairSettingDTO::Wrapper& dto, const PayloadDTO& payload);
};

#include OATPP_CODEGEN_END(ApiController) //<- End Codegen

#endif // _REPAIRSETTINGCONTROLLER_H_