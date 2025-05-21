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

/**
 * 定义一个用户信息显示JsonVO对象，用于响应给客户端
 */
class RepairWorkerJsonVO : public JsonVO<RepairWorkerDTO::Wrapper>
{
	DTO_INIT(RepairWorkerJsonVO, JsonVO<RepairWorkerDTO::Wrapper>);
};

/**
 * 定义一个用户信息分页显示JsonVO对象，用于响应给客户端
 */
class RepairWorkerPageJsonVO : public JsonVO<RepairWorkerPageDTO::Wrapper>
{
	DTO_INIT(RepairWorkerPageJsonVO, JsonVO<RepairWorkerPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRWORKERVO_H_