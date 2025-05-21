#pragma once

#ifndef _EXREMINDERSDTO_H_
#define _EXREMINDERSDTO_H_

#include "../../GlobalInclude.h"
#include "domain/dto/arrears_reminders/ExremindersDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 费用汇总显示JsonVO，用于响应给客户端的Json对象
 */
class RemindersExporJsonVO : public JsonVO<RemindersExportDTO::Wrapper> {
	DTO_INIT(RemindersExporJsonVO, JsonVO<RemindersExportDTO::Wrapper>);
};

/**
 *费用汇总分页显示JsonVO，用于响应给客户端的Json对象
 */
class FeeSummaryPageJsonVO : public JsonVO<RemindersExportPageDTO::Wrapper> {
	DTO_INIT(FeeSummaryPageJsonVO, JsonVO<RemindersExportPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_SAMPLE_VO_