#pragma once
#ifndef _MODIFYCONTROLLER_H_
#define _MODIFYCONTROLLER_H_
#include "domain/dto/dtos/modifyDTO.h"
#include "domain/query/querys/modifyQuery.h"
#include "domain/vo/vos/modifyVO.h"
#include "domain/vo/BaseJsonVO.h"
#include OATPP_CODEGEN_BEGIN(ApiController)


class modifyController :public oatpp::web::server::api::ApiController
{
	API_ACCESS_DECLARE(modifyController);
public://定义接口
	ENDPOINT_INFO(queryModify) {

		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("menu-catalog.modify.summary"), modifyPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述

		//fee_type: 费用类型
		API_DEF_ADD_QUERY_PARAMS(String, "fee_type", ZH_WORDS_GETTER("modify.get.fee_type"), "0", false);
		//fee_project : 收费项目
		API_DEF_ADD_QUERY_PARAMS(String, "fee_project", ZH_WORDS_GETTER("modify.get.fee_project"), "1.0", false);
		//fee_mark : 费用标识
		API_DEF_ADD_QUERY_PARAMS(String, "fee_mark", ZH_WORDS_GETTER("modify.get.fee_mark"), "Y", false);
		//pay_for_type : 催缴类型
		API_DEF_ADD_QUERY_PARAMS(String, "pay_for_type", ZH_WORDS_GETTER("modify.get.pay_for_type"), "Y", false);
		//pay_type : 付费类型
		API_DEF_ADD_QUERY_PARAMS(String, "pay_type", ZH_WORDS_GETTER("modify.get.pay_type"), "Y", false);
		//cycle : 缴费周期
		API_DEF_ADD_QUERY_PARAMS(String, "cycle", ZH_WORDS_GETTER("modify.get.cycle"), "Y", false);
		//useful_period : 有效期
		API_DEF_ADD_QUERY_PARAMS(String, "useful_period", ZH_WORDS_GETTER("modify.get.useful_period"), "1", false);
		//fee_unit : 计费单价
		API_DEF_ADD_QUERY_PARAMS(String, "fee_unit", ZH_WORDS_GETTER("modify.get.fee_unit"), "Y", false);
		//fee_add : 附加费用
		API_DEF_ADD_QUERY_PARAMS(String, "fee_add", ZH_WORDS_GETTER("modify.get.fee_add"), "Y", false);
		//deduction : 账户抵扣
		API_DEF_ADD_QUERY_PARAMS(String, "deduction", ZH_WORDS_GETTER("modify.get.deduction"), "Y", false);
		//pay_mobile : 收集缴费
		API_DEF_ADD_QUERY_PARAMS(String, "pay_mobile", ZH_WORDS_GETTER("modify.get.pay_mobile"), "Y", false);
		//carring_method : 进位方式
		API_DEF_ADD_QUERY_PARAMS(String, "carring_method", ZH_WORDS_GETTER("modify.get.carring_method"), "Y", false);
		//decimal_points : 保留小数
		API_DEF_ADD_QUERY_PARAMS(String, "decimal_points", ZH_WORDS_GETTER("modify.get.decimal_points"), "Y", false);
		//actions : 动作
		API_DEF_ADD_QUERY_PARAMS(String, "actions", ZH_WORDS_GETTER("modify.get.actions"), "Y", false);
		//operator : 操作人
		API_DEF_ADD_QUERY_PARAMS(String, "oporator", ZH_WORDS_GETTER("modify.get.oporator"), "Y", false);
		//opt_time : 操作时间
		API_DEF_ADD_QUERY_PARAMS(String, "opt_time", ZH_WORDS_GETTER("modify.get.opt_time"), "Y", false);



	}
	// 3.2 定义查询接口处理
	//API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("menu-catalog.modify"), queryModify, StringJsonVO::Wrapper);
	ENDPOINT(API_M_GET, "housefee/expensemodifyrecord-page", queryModify, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, modifyQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryModify(query));
	}



private://定义接口执行函数
	// 3.3 演示分页查询数据
	modifyJsonVO::Wrapper execQueryModify(const modifyQuery::Wrapper& query);


};

#include OATPP_CODEGEN_END(ApiController)


#endif