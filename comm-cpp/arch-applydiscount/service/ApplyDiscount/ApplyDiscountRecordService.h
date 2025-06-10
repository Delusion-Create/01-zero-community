#pragma once
#ifndef _APPLY_DISCOUNT_RECORD_SERVICE_
#define _APPLY_DISCOUNT_RECORD_SERVICE_
#include "domain/vo/ApplyDiscount/ApplyDiscountRecordVO.h"
#include "domain/query/ApplyDiscount/ApplyDiscountRecordQuery.h"
#include "domain/dto/ApplyDiscount/ApplyDiscountStateDTO.h"
#include "domain/dto/ApplyDiscount/ApplyDiscountRecordDTO.h"
#include "domain/dto/ApplyDiscount/ApplyDiscountDeleteDTO.h"


class ApplyDiscountRecordService
{
public:
	// 分页查询所有数据
	ApplyDiscountRecordPageDTO::Wrapper listRecord(const ApplyDiscountRecordQuery::Wrapper& query);
	// 修改优惠申请状态
	bool updateState(const ApplyDiscountStateDTO::Wrapper& dto);
	// 通过ID删除优惠申请项
	bool removeData(const ApplyDiscountDeleteDTO::Wrapper& id, const PayloadDTO& payload);
};

#endif // !_SAMPLE_SERVICE_

