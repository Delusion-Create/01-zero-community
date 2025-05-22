#pragma once
#ifndef _YYYCREVIEWSCONTROLLER_H_
#define _YYYCREVIEWSCONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/refund_reviews/YyycReviewsDTO.h"
#include "domain/query/refund_reviews/YyycReviewsQuery.h"
#include "domain/vo/refund_reviews/YyycReviewsVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

/*
	修改优惠类型模型
*/
class YyycReviewsController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	// 定义控制器访问入口
	API_ACCESS_DECLARE(YyycReviewsController);
public: // 定义接口
	//定义审核退费接口描述
	ENDPOINT_INFO(addRefundCancel) {
		//API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("review.post.refund"), StringJsonVO::Wrapper);
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("refund.post.summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	ENDPOINT(API_M_POST, "/refund/post-refund", addRefundCancel, BODY_DTO(ReviewsRefundDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddRefundCancel(dto, authObject->getPayload()));
	}
private:// 定义接口执行函数
	StringJsonVO::Wrapper execAddRefundCancel(const ReviewsRefundDTO::Wrapper& dto, const PayloadDTO& payload);
};
#include OATPP_CODEGEN_END(ApiController)
#endif
