#pragma once
#ifndef _SUMMFEE_MAPPER_
#define _SUMMFEE_MAPPER_

#include "Mapper.h"
#include "../../domain/do/fee_summary_report/SummfeeDO.h"

/**
 * 示例表字段匹配映射
 */
class SummfeeMapper : public Mapper<SummfeeDO>
{
public:
	SummfeeDO mapper(ResultSet* resultSet) const override
	{
		SummfeeDO data;
		// 时间
		data.setReceipt_id(resultSet->getString(1));
		data.setCreate_time(resultSet->getString(2));
		// 费用项id
		data.setObj_id(resultSet->getString(3));
		// 费用项名称
		data.setObj_name(resultSet->getString(4));
		// 应收金额
		data.setReceivable_amount(resultSet->getInt(5));
		// 实收金额
		data.setAmount(resultSet->getInt(6));
		return data;
	}
};

#endif // !_SUMMFEE_MAPPER_