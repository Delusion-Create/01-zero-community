#pragma once
#ifndef _YYYCREVIEWSQUERY_
#define _YYYCREVIEWSQUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)
class YyycReviewQuery : public PageQuery
{
	DTO_INIT(YyycReviewQuery, PageQuery);
	// ÉóºË×´Ì¬
	DTO_FIELD(String, review_state);
	DTO_FIELD_INFO(review_state) {
		info->description = ZH_WORDS_GETTER("refund.field.review_state");
	}
	// Ô­Òò
	DTO_FIELD(String, review_reason);
	DTO_FIELD_INFO(review_reason) {
		info->description = ZH_WORDS_GETTER("refund.field.review_reason");
	}

};

#include OATPP_CODEGEN_END(DTO)
#endif // 