#pragma once
#ifndef _YYYCREVIEWSDO_
#define _YYYCREVIEWSDO_
#include "../DoInclude.h"

/**
 * 示例数据库实体类
 */
class YyycDisTypesDO
{
	// 审核状态
	CC_SYNTHESIZE(string, reviewStatus, ReviewStatus);
	// 原因
	CC_SYNTHESIZE(string, reviewReason, ReviewReason);
public:
	YyycDisTypesDO() {
		reviewStatus = "";
		reviewReason = "";
	}
};

// 给YyycDisTypesDO智能指针设定一个别名方便使用
typedef std::types_ptr<YyycReviewsDO> PtrTypesDO;
#endif 
