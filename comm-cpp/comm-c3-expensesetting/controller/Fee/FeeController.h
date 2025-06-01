#pragma once
#ifndef _FEECONTROLLER_H_
#define _FEECONTROLLER_H_


#include "domain/vo/FeeMgrVO.h"
#include "domain/dto/FeeMgrDTO.h"
#include "domain/query/FeeMgrQuery.h"
#include OATPP_CODEGEN_BEGIN(ApiController)

class FeeController :public oatpp::web::server::api::ApiController
{
	API_ACCESS_DECLARE(FeeController);
public://定义接口
	// 3.1 定义分页查询接口描述
	ENDPOINT_INFO(queryAll) 
	{
		//定义接口描述和响应格式
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("FeeMgr.query.summary"), FeeMgrPageJsonVO::Wrapper);

		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();

		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "fee_id", ZH_WORDS_GETTER("FeeMgr.field.fee_id"), "132025051652540020", false);
		API_DEF_ADD_QUERY_PARAMS(String, "fee_name", ZH_WORDS_GETTER("FeeMgr.field.fee_name"), "testBewater", false);
		API_DEF_ADD_QUERY_PARAMS(String, "fee_type", ZH_WORDS_GETTER("FeeMgr.field.fee_type"), "weiyue", false);
	}
	// 3.2 定义分页查询接口处理
	ENDPOINT(API_M_GET, "/expensesetting/query-discount-page", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, FeeMgrQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}

	// 3.1 定义id查询接口描述
	ENDPOINT_INFO(queryByFeeId)
	{
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("FeeMgr.query-by-fee_id.summary"), FeeMgrJsonVO::Wrapper);
		// 定义参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "fee_id", ZH_WORDS_GETTER("FeeMgr.field.fee_id"), "132025051652540020", false);
	}
	// 3.2 定义ID查询接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/expensesetting/query-by-fee_id", queryByFeeId, QUERY(String, fee_id), execQueryByFeeId(fee_id));
/*

// 3.1 定义房屋号查询接口描述(电话申请优惠中获取业主和订单)
	ENDPOINT_INFO(queryByRoomNum)
	{
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("FeeMgr.query-by-roomNum.summary"), FeeMgrJsonVO::Wrapper);
		// 定义参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "roomNum", ZH_WORDS_GETTER("FeeMgr.field.roomNum"), "01-1-1", false);
	}
	// 3.2 定义房屋号查询接口处理(电话申请优惠中获取业主和订单)
	API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/FeeMgr/query-by-roomNum", queryByRoomNum, QUERY(String, roomNum), execQueryByRoomNum(roomNum));



*/
	



private://定义接口执行函数
	FeeMgrPageJsonVO::Wrapper execQueryAll(const FeeMgrQuery::Wrapper & query);
	FeeMgrJsonVO::Wrapper execQueryByFeeId(const String& id);
	//FeeMgrJsonVO::Wrapper execQueryByRoomNum(const String& id);
};


#include OATPP_CODEGEN_END(ApiController)
#endif // !_HOUSEFEECONTROLLER_H_
