#pragma once

#ifndef _EXRMREMINDERSDTO_H_
#define _EXRMREMINDERSDTO_H_

#include "../../GlobalInclude.h"
#include "domain/dto/arrears_reminders/ExRmremindersDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 费用删除显示JsonVO，用于响应给客户端的Json对象
 */
class ExRemindersExporJsonVO : public JsonVO<ExRemindersRmoveDTO::Wrapper> {
	DTO_INIT(ExRemindersExporJsonVO, JsonVO<ExRemindersRmoveDTO::Wrapper>);
};


///**
// *费用删除分页显示JsonVO，用于响应给客户端的Json对象
// */
//class FeeSummaryPageJsonVO : public JsonVO<RemindersExportPageDTO::Wrapper> {
//	DTO_INIT(FeeSummaryPageJsonVO, JsonVO<RemindersExportPageDTO::Wrapper>);
//};

#include OATPP_CODEGEN_END(DTO)

#endif // !_SAMPLE_VO_