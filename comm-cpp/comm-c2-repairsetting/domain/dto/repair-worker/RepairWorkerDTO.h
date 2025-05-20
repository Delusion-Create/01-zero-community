#pragma once
#ifndef _REPAIRWORKERDTO_H_
#define _REPAIRWORKERDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 定义一个显示报修师傅名称的数据传输模型
 */
class RepairWorkerNameDTO : public oatpp::DTO
{
	DTO_INIT(RepairWorkerNameDTO, DTO);
	// 维修类型
	API_DTO_FIELD_DEFAULT(String, repair_type, ZH_WORDS_GETTER("repair-worker.field.repair_type"));
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repair-worker.field.repair_type_name"));
	API_DTO_FIELD_DEFAULT(String, staff_name, ZH_WORDS_GETTER("repair-worker.field.staff_name"));
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("repair-worker.field.community_id"));
};
/**
 * 定义一个变更报修师傅状态的数据传输模型
 */
class ModifyRepairWorkerDTO : public oatpp::DTO
{
	DTO_INIT(ModifyRepairWorkerDTO, DTO);
	// 维修类型
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("repair-worker.field.state"));
	API_DTO_FIELD_DEFAULT(String, staff_id, ZH_WORDS_GETTER("repair-worker.field.staff_id"));
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("repair-worker.field.remark"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRWORKERDTO_H_