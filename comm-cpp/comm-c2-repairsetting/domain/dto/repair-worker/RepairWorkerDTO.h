#pragma once
#ifndef _REPAIRWORKERDTO_H_
#define _REPAIRWORKERDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 定义一个变更报修师傅状态的数据传输模型
 */
class RepairWorkerModifyDTO : public oatpp::DTO
{
	DTO_INIT(RepairWorkerModifyDTO, DTO);
	//维修师傅状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("repairsetting.repair-worker.state"));
	//维修师傅id
	API_DTO_FIELD_DEFAULT(String, staff_id, ZH_WORDS_GETTER("repairsetting.repair-worker.staff_id"));
	//备注
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("repairsetting.repair-worker.remark"));

};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRWORKERDTO_H_