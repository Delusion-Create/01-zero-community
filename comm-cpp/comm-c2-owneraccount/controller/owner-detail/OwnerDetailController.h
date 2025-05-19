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
	ENDPOINT(API_M_GET, "/owner-detail", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, OwnerDetailQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}

private:
	// 3.3 演示分页查询数据
	OwnerDetailPageJsonVO::Wrapper execQueryAll(const OwnerDetailQuery::Wrapper& query);

};

#include OATPP_CODEGEN_END(ApiController)

#endif // !_OWNERDETAILCONTROLLER_H_
