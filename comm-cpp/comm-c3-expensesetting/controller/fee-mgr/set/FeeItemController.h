#pragma once
#ifndef _FEEITEMCONTROLLER_H_
#define _FEEITEMCONTROLLER_H_

#include "domain/vo/FeeItemlogVO.h"    
#include "domain/dto/FeeItemDTO.h"
#include "domain/query/FeeItemQuery.h"  
#include "domain/vo/BaseJsonVO.h"
#include OATPP_CODEGEN_BEGIN(ApiController)

class FeeItemController : public oatpp::web::server::api::ApiController
{
	API_ACCESS_DECLARE(FeeItemController);

public:

	// //3.1 定义查询接口描述
	//ENDPOINT_INFO(queryAll) {
	//	API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("FeeItem.get.summary"), FeeItemPageJsonVO::Wrapper);
	//	// 定义其他查询参数描述
	//	API_DEF_ADD_QUERY_PARAMS(String, "id", ZH_WORDS_GETTER("FeeItem.get.field.id"), "922023120908580375", false);
	//}
	// //3.2 定义查询接口处理
	//ENDPOINT(API_M_GET, "/FeeItem", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
	//	// 解析查询参数为Query领域模型
	//	API_HANDLER_QUERY_PARAM(query, FeeItemQuery, queryParams);
	//	// 呼叫执行函数响应结果
	//	API_HANDLER_RESP_VO(execQueryAll(query));
	//}
	//// 3.1 定义ID查询接口描述
	//ENDPOINT_INFO(queryid) {
	//	// 定义通用描述
	//	API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("fee-itemlog.get.summary"), FeeItemPageJsonVO::Wrapper);
	//	// 定义分页查询参数描述
	//	API_DEF_ADD_PAGE_PARAMS();
	//	// 定义参数描述
	//	API_DEF_ADD_QUERY_PARAMS(String, "id", ZH_WORDS_GETTER("FeeItem.get.field.id"), "d934050a8bb373e8f8eed0bf7507ec17", true);
	//}
	//// 3.2 定义ID查询接口处理
	//API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/query-by-id", queryid, QUERY(String, id), execQueryById(id));
	// // 3.1 定义接口描述
	ENDPOINT_INFO(queryid) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("/fee_itemlog/query.get.summary"), FeeItemPageJsonVO::Wrapper);
		// 分页参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// id 查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "id", ZH_WORDS_GETTER("/fee_itemlog/query.get.field.id"), "d934050a8bb373e8f8eed0bf7507ec17", true);
	}

	// 3.2 定义接口处理（支持 id + 分页）
	ENDPOINT(API_M_GET, "/expensesetting/query-fee", queryid, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 将所有参数封装成 FeeItemQuery
		API_HANDLER_QUERY_PARAM(query, FeeItemQuery, queryParams);

		// 用分页逻辑统一处理
		API_HANDLER_RESP_VO(execQueryAll(query));
	}

	// 3.1 定义新增接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("/fee_itemlog/insert.post.summary"), additemlog, StringJsonVO::Wrapper);
	// 3.2 定义新增接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_POST, "/expensesetting/insert-fee", additemlog, BODY_DTO(FeeItemAddDTO::Wrapper, dto), execAdditemlog(dto, authObject->getPayload()));

	// 3.1 定义修改接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("/fee_itemlog/modify.put.summary"), modifyitemlog, StringJsonVO::Wrapper);
	// 3.2 定义修改接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/expensesetting/modify-fee", modifyitemlog, BODY_DTO(FeeItemDTO::Wrapper, dto), execModifyitemlog(dto, authObject->getPayload()));
	// 3.1 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("/fee_itemlog/delete.delete.summary"), removeSample, ListJsonVO<String>::Wrapper);
	// 3.2 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/expensesetting/delete-fee", removeSample, BODY_DTO(List<String>, ids), execRemoveitem(ids));

private:
	// 3.3 演示ID查询数据
	//FeeItemPageJsonVO::Wrapper execQueryById(const String& id);
	// 3.3 分页查询数据
	FeeItemPageJsonVO::Wrapper execQueryAll(const FeeItemQuery::Wrapper& query);
	// 3.3 新增数据
	StringJsonVO::Wrapper execAdditemlog(const FeeItemAddDTO::Wrapper& dto, const PayloadDTO& payload);
	// 3.3 修改数据
	StringJsonVO::Wrapper execModifyitemlog(const FeeItemDTO::Wrapper& dto, const PayloadDTO& payload);
	// 3.3 演示删除数据
	ListJsonVO<String>::Wrapper execRemoveitem(const List<String>& ids);
};

#include OATPP_CODEGEN_END(ApiController)

#endif // !_FEEITEMCONTROLLER_H_