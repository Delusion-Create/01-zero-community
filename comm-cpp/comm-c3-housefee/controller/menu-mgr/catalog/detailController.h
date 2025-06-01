#pragma once
#ifndef _DETAILCONTROLLER_H_
#define _DETAILCONTROLLER_H_
#include "domain/dto/dtos/detailDTO.h"
#include "domain/GlobalInclude.h"
#include "domain/query/querys/detailQuery.h"
#include "domain/vo/vos/detailVO.h"
#include "domain/vo/BaseJsonVO.h"
#include OATPP_CODEGEN_BEGIN(ApiController)


class detailController :public oatpp::web::server::api::ApiController
{
	API_ACCESS_DECLARE(detailController);
public://定义接口
	ENDPOINT_INFO(queryDetail) {

		
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("menu-catalog.detail.summary"), detailPageJsonVO::Wrapper);

		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述

		//fee_id: 缴费ID
		API_DEF_ADD_QUERY_PARAMS(String, "fee_id", ZH_WORDS_GETTER("detail.get.fee_id"), "0", false);
		//cycle : 周期(单位 : 月)
		API_DEF_ADD_QUERY_PARAMS(String, "cycle", ZH_WORDS_GETTER("detail.get.cycle"), "1.0", false);
		//pay_path : 缴费方式
		API_DEF_ADD_QUERY_PARAMS(String, "pay_path", ZH_WORDS_GETTER("detail.get.pay_path"), "Y", false);
		//receiveable_amount : 应收金额
		API_DEF_ADD_QUERY_PARAMS(String, "receivable_amount", ZH_WORDS_GETTER("detail.get.receivable_amount"), "Y", false);
		//amount : 实收金额
		API_DEF_ADD_QUERY_PARAMS(String, "amount", ZH_WORDS_GETTER("detail.get.amount"), "Y", false);
		//pay_time : 缴费时间
		API_DEF_ADD_QUERY_PARAMS(String, "pay_time", ZH_WORDS_GETTER("detail.get.pay_time"), "Y", false);
		//start_time : 缴费开始
		API_DEF_ADD_QUERY_PARAMS(String, "start_time", ZH_WORDS_GETTER("detail.get.start_time"), "1", false);
		//end_time : 缴费结束
		API_DEF_ADD_QUERY_PARAMS(String, "end_time", ZH_WORDS_GETTER("detail.get.end_time"), "Y", false);
		//end_time : 收银员
		API_DEF_ADD_QUERY_PARAMS(String, "receive_id", ZH_WORDS_GETTER("detail.get.receive_id"), "Y", false);
		//status_cd : 状态
		API_DEF_ADD_QUERY_PARAMS(String, "status_cd", ZH_WORDS_GETTER("detail.get.status_cd"), "Y", false);
		//remark : 备注
		API_DEF_ADD_QUERY_PARAMS(String, "remark", ZH_WORDS_GETTER("detail.get.remark"), "Y", false);
		//opt : 操作
		API_DEF_ADD_QUERY_PARAMS(String, "opt", ZH_WORDS_GETTER("detail.get.opt"), "Y", false);



	}
	//API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("menu-catalog.detail"), queryDetail, StringJsonVO::Wrapper);
	// 3.2 定义查询接口处理
	ENDPOINT(API_M_GET, "housefee/paymentrecorddetail", queryDetail, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, detailQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryDetail(query));
	}



private://定义接口执行函数
	// 3.3 演示分页查询数据
	detailJsonVO::Wrapper execQueryDetail(const detailQuery::Wrapper& query);


};

#include OATPP_CODEGEN_END(ApiController)


#endif 