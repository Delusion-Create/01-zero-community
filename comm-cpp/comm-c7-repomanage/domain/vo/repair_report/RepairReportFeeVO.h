#pragma once

#ifndef _REPAIRREPORTVO_H_
#define _REPAIRREPORTVO_H_

#include "../../GlobalInclude.h"
#include"../../dto/repair_report/RepairReportFeeDTO.h"
#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 报修收费显示JsonVO，用于响应给客户端的Json对象
 */
class RepairReportJsonVO : public JsonVO<RepairReportDTO::Wrapper> {
	DTO_INIT(RepairReportJsonVO, JsonVO<RepairReportDTO::Wrapper>);
};

/**
 * 报修分页显示JsonVO，用于响应给客户端的Json对象
 */
class RepairReportPageJsonVO : public JsonVO<RepairReportPageDTO::Wrapper> {
	DTO_INIT(RepairReportPageJsonVO, JsonVO<RepairReportPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif 