#pragma once
#ifndef _OWNERDETAILCONTROLLER_H_
#define _OWNERDETAILCONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/owner-detail/OwnerDetailDTO.h"
#include "domain/vo/owner-detail/OwnerDetailVO.h"
#include "domain/query/owner-detail/OwnerDetailQuery.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

/**
* 添加预存（账户明细）
*/
class OwnerDetailController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(OwnerDetailController);
public:
	// 定义查询接口描述
	ENDPOINT_INFO(queryAll) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("owneraccount.ownerdetail.query-all-summary"), OwnerDetailPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "acct_id", ZH_WORDS_GETTER("owneraccount.ownerdetail.acctid"), "312025051870320017", false);
	}
	// 定义查询接口处理
	ENDPOINT(API_M_GET, "/owner-detail-queryAll", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, OwnerDetailQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}


	// 定义新增接口描述
	ENDPOINT_INFO(addOwnerDetail) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("owneraccount.ownerdetail.add-summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 定义新增接口处理
	ENDPOINT(API_M_POST, "/owner-detail-Add", addOwnerDetail, BODY_DTO(OwnerDetailAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddOwnerDetail(dto, authObject->getPayload()));
	}

	// 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("owneraccount.ownerdetail.delete-summary"), removeOwnerDetail, ListJsonVO<String>::Wrapper);
	// 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/owner-detail-delete", removeOwnerDetail, BODY_DTO(List<String>, ids), execRemoveOwnerDetail(ids));

private:
	// 分页查询数据
	OwnerDetailPageJsonVO::Wrapper execQueryAll(const OwnerDetailQuery::Wrapper& query);

	// 新增数据
	StringJsonVO::Wrapper execAddOwnerDetail(const OwnerDetailAddDTO::Wrapper& dto, const PayloadDTO& payload);

	// 3.3 演示删除数据
	ListJsonVO<String>::Wrapper execRemoveOwnerDetail(const List<String>& ids);
};

#include OATPP_CODEGEN_END(ApiController)

#endif // !_OWNERDETAILCONTROLLER_H_
