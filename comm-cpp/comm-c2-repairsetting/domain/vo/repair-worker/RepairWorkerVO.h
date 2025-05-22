#pragma once
#ifndef _REPAIRWORKERVO_H_
#define _REPAIRWORKERVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/repair-worker/RepairWorkerDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)
//修改师傅状态VO
class ModifyRepairWorkerJsonVO : public JsonVO<ModifyRepairWorkerDTO::Wrapper> {
	DTO_INIT(ModifyRepairWorkerJsonVO, JsonVO<ModifyRepairWorkerDTO::Wrapper>);
};
//class SampleJsonVO : public JsonVO<SampleDTO::Wrapper> {
//	DTO_INIT(SampleJsonVO, JsonVO<SampleDTO::Wrapper>);
//};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRWORKERVO_H_