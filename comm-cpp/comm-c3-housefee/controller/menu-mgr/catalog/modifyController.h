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
	//ENDPOINT_INFO(queryModify) {

	//	API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("menu-catalog.modify.summary"), modifyPageJsonVO::Wrapper);
	//	// 定义分页查询参数描述
	//	API_DEF_ADD_PAGE_PARAMS();
	//	// 定义其他查询参数描述

	//	//fee_type: 费用类型
	//	API_DEF_ADD_QUERY_PARAMS(String, "fee_id", ZH_WORDS_GETTER("modify.get.fee_type"), "0", false);
	//	API_DEF_ADD_QUERY_PARAMS(String, "pay_time", ZH_WORDS_GETTER("modify.get.pay_time"), "0", false);
	//	API_DEF_ADD_QUERY_PARAMS(String, "pay_start", ZH_WORDS_GETTER("modify.get.pay_start"), "0", false);
	//	API_DEF_ADD_QUERY_PARAMS(String, "pay_end", ZH_WORDS_GETTER("modify.get.pay_end"), "0", false);

	//	//actions : 动作
	//	API_DEF_ADD_QUERY_PARAMS(String, "actions", ZH_WORDS_GETTER("modify.get.actions"), "Y", false);
	//	//operator : 操作人
	//	API_DEF_ADD_QUERY_PARAMS(String, "oporator", ZH_WORDS_GETTER("modify.get.oporator"), "Y", false);
	//	//opt_time : 操作时间
	//	API_DEF_ADD_QUERY_PARAMS(String, "opt_time", ZH_WORDS_GETTER("modify.get.opt_time"), "Y", false);



	//}
	//// 3.2 定义查询接口处理
	////API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("menu-catalog.modify"), queryModify, StringJsonVO::Wrapper);
	//ENDPOINT(API_M_GET, "/modify", queryModify, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
	//	// 解析查询参数为Query领域模型
	//	API_HANDLER_QUERY_PARAM(query, modifyQuery, queryParams);
	//	// 呼叫执行函数响应结果
	//	API_HANDLER_RESP_VO(execQueryModify(query));
	//}
	ENDPOINT_INFO(querymodifyById)
	{
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("menu-catalog.modify.summary"), modifyPageJsonVO::Wrapper);
		API_DEF_ADD_PAGE_PARAMS();
		API_DEF_ADD_QUERY_PARAMS(String, "fee_id", ZH_WORDS_GETTER("modify.get.fee_id"), "902025052290680034", true);
		
		//API_DEF_ADD_QUERY_PARAMS(String, "fee_name", ZH_WORDS_GETTER("modify.get.fee_name"), "", false);
		//API_DEF_ADD_QUERY_PARAMS(String, "obj_name", ZH_WORDS_GETTER("modify.get.obj_name"), "", false);
		////API_DEF_ADD_QUERY_PARAMS(String, "pay_time", ZH_WORDS_GETTER("modify.get.pay_time"),"",false);
		//API_DEF_ADD_QUERY_PARAMS(String, "pay_start", ZH_WORDS_GETTER("modify.get.pay_start"),"",false);
		//API_DEF_ADD_QUERY_PARAMS(String, "pay_end", ZH_WORDS_GETTER("modify.get.pay_end"), "", false);
		//API_DEF_ADD_QUERY_PARAMS(String, "actions", ZH_WORDS_GETTER("modify.get.actions"),"",false);
		//API_DEF_ADD_QUERY_PARAMS(String, "oporator", ZH_WORDS_GETTER("modify.get.oporator"),"",false);
		//API_DEF_ADD_QUERY_PARAMS(String, "opt_time", ZH_WORDS_GETTER("modify.get.opt_time"),"",false);
	}
	//API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/modify/get/fee_id", querymodifyById, QUERY(String, fee_id), execQueryById(fee_id));
	ENDPOINT(API_M_GET, "/c3-feemanagement/housefee/query-modifyrecord-page", querymodifyById, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME)
	{
		API_HANDLER_QUERY_PARAM(query, modifyQuery, queryParams);
		API_HANDLER_RESP_VO(execQueryById(query));
	}

private://定义接口执行函数
	// 3.3 演示分页查询数据
	//modifyJsonVO::Wrapper execQueryModify(const modifyQuery::Wrapper& query);
	modifyPageJsonVO::Wrapper execQueryById(const modifyQuery::Wrapper &query);

};

#include OATPP_CODEGEN_END(ApiController)


#endif