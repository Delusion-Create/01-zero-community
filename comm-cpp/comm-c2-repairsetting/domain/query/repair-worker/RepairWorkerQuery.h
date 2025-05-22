#pragma once
#ifndef _REPAIRWORKERQUERY_H_
#define _REPAIRWORKERQUERY_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个变更报修师傅状态的Query
 */
class ModifyRepairWorkerQuery : public oatpp::DTO
{
	DTO_INIT(ModifyRepairWorkerQuery, DTO);
	//维修师傅id
	API_DTO_FIELD_DEFAULT(String, staff_id, ZH_WORDS_GETTER("repairsetting.repair-worker.staff_id"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRWORKERQUERY_H_