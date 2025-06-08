#pragma once
#ifndef _APPLY_DISCOUNT_RECORD_SERVICE_
#define _APPLY_DISCOUNT_RECORD_SERVICE_
#include "domain/vo/applydiscount/ApplyDiscountRecordVO.h"
#include "domain/query/applydiscount/ApplyDiscountRecordQuery.h"
#include "domain/dto/applydiscount/ApplyDiscountStateDTO.h"
#include "domain/dto/applydiscount/ApplyDiscountRecordDTO.h"


class ApplyDiscountRecordService
{
public:
	// 分页查询所有数据
	ApplyDiscountRecordPageDTO::Wrapper listRecord(const ApplyDiscountRecordQuery::Wrapper& query);
	// 修改优惠申请状态
	bool updateState(const ApplyDiscountStateDTO::Wrapper& dto);
	// 通过ID删除优惠申请项
	bool removeData(const oatpp::List<oatpp::String>& id);
};

#endif // !_SAMPLE_SERVICE_

