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
	API_DTO_FIELD_DEFAULT(Int64, cycles, ZH_WORDS_GETTER("RefundAndAudit.field.cycle"));
	// 应收金额
	API_DTO_FIELD_DEFAULT(Float64, expected_amount, ZH_WORDS_GETTER("RefundAndAudit.field.expected_amount"));
	// 实收金额
	API_DTO_FIELD_DEFAULT(Float64, paid_amount, ZH_WORDS_GETTER("RefundAndAudit.field.paid_amount"));
	// 缴费时间
	API_DTO_FIELD_DEFAULT(String, time, ZH_WORDS_GETTER("RefundAndAudit.field.time"));
	// 退费原因
	API_DTO_FIELD_DEFAULT(String, reason, ZH_WORDS_GETTER("RefundAndAudit.field.reason"));
};

/*
* 批量审核数据传输模型
*/
class BatchAuditDTO : public oatpp::DTO
{
	DTO_INIT(BatchAuditDTO, DTO);
	// 选中的记录ID列表
	API_DTO_FIELD_DEFAULT(List<String>, record_ids, ZH_WORDS_GETTER("RefundAndAudit.field.record_ids"));
	// 审核状态
	API_DTO_FIELD_DEFAULT(String, audit_status, ZH_WORDS_GETTER("RefundAndAudit.field.audit_status"));
	// 审核原因
	API_DTO_FIELD_DEFAULT(String, audit_reason, ZH_WORDS_GETTER("RefundAndAudit.field.audit_reason"));
};

/*
* 审核费用数据传输模型
*/
class AuditFeeDTO : public oatpp::DTO
{
	DTO_INIT(AuditFeeDTO, DTO);
	// 记录ID
	API_DTO_FIELD_DEFAULT(String, record_id, ZH_WORDS_GETTER("RefundAndAudit.field.record_id"));
	// 审核状态
	API_DTO_FIELD_DEFAULT(String, audit_status, ZH_WORDS_GETTER("RefundAndAudit.field.audit_status"));
	// 审核原因
	API_DTO_FIELD_DEFAULT(String, audit_reason, ZH_WORDS_GETTER("RefundAndAudit.field.audit_reason"));
};

#include OATPP_CODEGEN_END(DTO);

#endif //!_REFUNDANDAUOITDTO_H_