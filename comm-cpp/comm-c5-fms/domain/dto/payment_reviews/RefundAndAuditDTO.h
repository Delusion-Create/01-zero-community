#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2025/05/17 19:38:42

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

#ifndef _REFUNDANDAUDITDTO_H_
#define _REFUNDANDAUDITDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/*
* 申请退费数据传输模型
*/
class ApplyRefundDTO : public oatpp::DTO
{
	DTO_INIT(ApplyRefundDTO, DTO);
	// 缴费ID
	API_DTO_FIELD_DEFAULT(String, caid, ZH_WORDS_GETTER("RefundAndAudit.field.caid"));
	// 周期(单位月)
	API_DTO_FIELD_DEFAULT(Int64, duration, ZH_WORDS_GETTER("RefundAndAudit.field.duration"));
	// 应收金额
	API_DTO_FIELD_DEFAULT(Int64, expected_amount, ZH_WORDS_GETTER("RefundAndAudit.field.expected_amount"));
	// 实收金额
	API_DTO_FIELD_DEFAULT(Int64, paid_amount, ZH_WORDS_GETTER("RefundAndAudit.field.paid_amount"));
	// 缴费时间
	API_DTO_FIELD_DEFAULT(String, time, ZH_WORDS_GETTER("RefundAndAudit.field.time"));
	// 退费原因
	API_DTO_FIELD_DEFAULT(String, reason, ZH_WORDS_GETTER("RefundAndAudit.field.reason"));
};

/*
*批量审核数据传输模型
*/
class BatchAuditDTO : public oatpp::DTO
{
	DTO_INIT(BatchAuditDTO, DTO);
	// 房屋
	API_DTO_FIELD_DEFAULT(String, room, ZH_WORDS_GETTER("RefundAndAudit.field.room"));
	// 费用项目
	API_DTO_FIELD_DEFAULT(String, expense, ZH_WORDS_GETTER("RefundAndAudit.field.expense"));
	// 付费周期
	API_DTO_FIELD_DEFAULT(Int64, cycle, ZH_WORDS_GETTER("RefundAndAudit.field.cycle"));
	// 缴费起始时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("RefundAndAudit.field.start_time"));
	// 缴费结束时间
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("RefundAndAudit.field.end_time"));
	// 应付金额
	API_DTO_FIELD_DEFAULT(Int64, ex_amount, ZH_WORDS_GETTER("RefundAndAudit.field.expected_amount"));
	// 实付金额
	API_DTO_FIELD_DEFAULT(Int64, pa_amount, ZH_WORDS_GETTER("RefundAndAudit.field.paid_amount"));
	// 操作员工
	API_DTO_FIELD_DEFAULT(String, caid, ZH_WORDS_GETTER("RefundAndAudit.field.staff"));
	// 缴费时间
	API_DTO_FIELD_DEFAULT(String, fee_time, ZH_WORDS_GETTER("RefundAndAudit.field.time"));
	// 审核状态
	API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("RefundAndAudit.field.audit_status"));
	// 审核说明
	API_DTO_FIELD_DEFAULT(String, instruction, ZH_WORDS_GETTER("RefundAndAudit.field.instruction"));
	// 缴费备注
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("RefundAndAudit.field.remark"));
};

/*
*审核费用数据传输模型
*/
class AuditFeeDTO : public oatpp::DTO
{
	DTO_INIT(AuditFeeDTO, DTO);
	//审核状态
	API_DTO_FIELD_DEFAULT(String, audit_status, ZH_WORDS_GETTER("RefundAndAudit.field.audit_status"));
	//原因
	API_DTO_FIELD_DEFAULT(String, audit_reason, ZH_WORDS_GETTER("RefundAndAudit.field.audit_reason"));
};

#include OATPP_CODEGEN_END(DTO);

#endif //!_REFUNDANDAUOITDTO_H_