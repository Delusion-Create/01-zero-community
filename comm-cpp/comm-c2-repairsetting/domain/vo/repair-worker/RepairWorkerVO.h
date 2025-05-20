#pragma once
#ifndef _REPAIRWORKERVO_H_
#define _REPAIRWORKERVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/repair-worker/RepairWorkerDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class RepairWorkerJsonVO : public JsonVO<RepairWorkerNameDTO::Wrapper> {
	DTO_INIT(RepairWorkerJsonVO, JsonVO<RepairWorkerNameDTO::Wrapper>);
};
//class SampleJsonVO : public JsonVO<SampleDTO::Wrapper> {
//	DTO_INIT(SampleJsonVO, JsonVO<SampleDTO::Wrapper>);
//};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRWORKERVO_H_