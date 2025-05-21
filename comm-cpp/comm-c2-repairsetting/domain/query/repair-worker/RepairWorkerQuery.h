


#pragma once
#ifndef _REPAIRWORKERQUERY_H_
#define _REPAIRWORKERQUERY_H_

#include "../../GlobalInclude.h"
#include "../../dto/repair-worker/RepairWorkerDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个查询用户信息的数据传输模型
 */
class RepairWorkerQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(RepairWorkerQuery, PageQuery);
	// 名称
	API_DTO_FIELD_DEFAULT(String, name, ZH_WORDS_GETTER("repairworker.field.name"));
	// 报修类型
};

/**
 * 定义一个显示维修师傅名称的数据传输模型
 */
class RepairWorkerNameQuery : public oatpp::DTO
{
	// 定义初始化
	DTO_INIT(RepairWorkerNameQuery, DTO);
	// 报修类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repair-worker.field.repair_type_name"));
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("repair-worker.field.community_id"));
};
class RepairWorkerQuery : public oatpp::DTO
{
	// 定义初始化
	DTO_INIT(RepairWorkerNameQuery, DTO);
	// 报修类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repair-worker.field.repair_type_name"));
};


#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRWORKERQUERY_H_