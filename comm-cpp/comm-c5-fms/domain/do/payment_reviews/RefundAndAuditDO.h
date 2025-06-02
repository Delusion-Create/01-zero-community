#pragma once
#ifndef _REFUNDANDAUDITDO_H_
#define _REFUNDANDAUDITDO_H_
#include "../DoInclude.h"

/**
 * 退费申请数据对象
 */
class ApplyRefundDO
{
	// 缴费id
	CC_SYNTHESIZE(string, caid, Caid);
	// 周期（单位月）
	CC_SYNTHESIZE(int, cycles, Cycles);
	// 应收金额
	CC_SYNTHESIZE(double, expectedAmount, ExpectedAmount);
	// 实收金额
	CC_SYNTHESIZE(double, paidAmount, PaidAmount);
	// 缴费时间
	CC_SYNTHESIZE(string, time, Time);
	// 退费原因
	CC_SYNTHESIZE(string, reason, Reason);
public:
	ApplyRefundDO() {
		caid = "";
		cycles = 0;
		expectedAmount = 0;
		paidAmount = 0;
		time = "";
		reason = "";
	}
};

/**
 * 审核费用数据对象
 */
class AuditFeeDO
{
	// 审核状态
	CC_SYNTHESIZE(string, auditStatus, AuditStatus);
	// 审核原因
	CC_SYNTHESIZE(string, auditReason, AuditReason);
public:
	AuditFeeDO() {
		auditStatus = "";
		auditReason = "";
	}
};

typedef std::shared_ptr<ApplyRefundDO> PtrApplyRefundDO;
typedef std::shared_ptr<AuditFeeDO> PtrAuditFeeDO;

#endif 
