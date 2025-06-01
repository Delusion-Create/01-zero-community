#pragma once
#ifndef _REMITFEECONTROLLER_H_
#define _REMITFEECONTROLLER_H_
#include "domain/dto/dtos/RemitFeeDTO.h"
#include "domain/query/querys/RemitFeeQuery.h"
#include "domain/vo/vos/RemitFeeVO.h"
#include "domain/vo/BaseJsonVO.h"
#include OATPP_CODEGEN_BEGIN(ApiController)


class RemitFeeController :public oatpp::web::server::api::ApiController
{
	API_ACCESS_DECLARE(RemitFeeController);
public://定义接口
	ENDPOINT_INFO(queryRecord) {

		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("menu-catalog.record.summary"), RemitFeePageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述


		//  receipt_id: 费用项
		API_DEF_ADD_QUERY_PARAMS(String, "receipt_id", ZH_WORDS_GETTER("record.get.receipt_id"), "0", false);
		//pay_obj: 收费对象
		API_DEF_ADD_QUERY_PARAMS(String, "pay_obj", ZH_WORDS_GETTER("record.get.pay_obj"), "1", false);
		//cycle : 周期
		API_DEF_ADD_QUERY_PARAMS(String, "cycle", ZH_WORDS_GETTER("record.get.cycle"), "1.0", false);
		//receivable_amount : 应收费用
		API_DEF_ADD_QUERY_PARAMS(String, "receivable_amount", ZH_WORDS_GETTER("record.get.receivable_amount"), "Y", false);
		//amount : 实收费用
		API_DEF_ADD_QUERY_PARAMS(String, "amount", ZH_WORDS_GETTER("record.get.amount"), "Y", false);
		//pay_path : 缴费方式
		API_DEF_ADD_QUERY_PARAMS(String, "pay_path", ZH_WORDS_GETTER("record.get.pay_path"), "Y", false);
		//pay_period : 缴费阶段
		API_DEF_ADD_QUERY_PARAMS(String, "pay_period", ZH_WORDS_GETTER("record.get.pay_period"), "Y", false);
		//pay_time : 缴费时间
		API_DEF_ADD_QUERY_PARAMS(String, "pay_time", ZH_WORDS_GETTER("record.get.pay_time"), "Y", false);
		//receive_id : 收银员
		API_DEF_ADD_QUERY_PARAMS(String, "receive_id", ZH_WORDS_GETTER("record.get.receive_id"), "Y", false);
		//status_cd : 状态
		API_DEF_ADD_QUERY_PARAMS(String, "status_cd", ZH_WORDS_GETTER("record.get.status_cd"), "Y", false);
		//remark : 备注
		API_DEF_ADD_QUERY_PARAMS(String, "remark", ZH_WORDS_GETTER("record.get.remark"), "Y", false);
		//opt : 操作
		API_DEF_ADD_QUERY_PARAMS(String, "opt", ZH_WORDS_GETTER("record.get.opt"), "Y", false);



	}
	// 3.2 定义查询接口处理
	//API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("menu-catalog.record"), queryRecord, StringJsonVO::Wrapper);
	ENDPOINT(API_M_GET, "housefee/paymentrecord-page", queryRecord, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, RemitFeeQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryRecord(query));
	}



private://定义接口执行函数
	// 3.3 演示分页查询数据
	RemitFeeJsonVO::Wrapper execQueryRecord(const RemitFeeQuery::Wrapper& query);


};

#include OATPP_CODEGEN_END(ApiController)


#endif