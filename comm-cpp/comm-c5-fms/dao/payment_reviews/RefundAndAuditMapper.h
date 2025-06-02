#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 14:21:55

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

	  https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#ifndef _REFUNDANDAUDITMAPPER_H_
#define _REFUNDANDAUDITMAPPER_H_

#include "Mapper.h"
#include "../../domain/do/payment_reviews/RefundAndAuditDO.h"

/**
 * 退费申请数据映射
 */
class PtrApplyRefundMapper : public Mapper<PtrApplyRefundDO>
{
public:
	PtrApplyRefundDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<ApplyRefundDO>();
		data->setCaid(resultSet->getString(1));
		data->setCycles(resultSet->getInt(2));
		data->setExpectedAmount(resultSet->getDouble(3));
		data->setPaidAmount(resultSet->getDouble(4));
		data->setTime(resultSet->getString(5));
		data->setReason(resultSet->getString(6));
		return data;
	}
};

/**
 * 审核费用数据映射
 */
class PtrAuditFeeMapper : public Mapper<PtrAuditFeeDO>
{
public:
	PtrAuditFeeDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<AuditFeeDO>();
		data->setAuditStatus(resultSet->getString(1));
		data->setAuditReason(resultSet->getString(2));
		return data;
	}
};

#endif // !_SAMPLE_MAPPER_