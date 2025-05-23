#pragma once
#ifndef _REPAIRWORKERQUERY_H_
#define _REPAIRWORKERQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个查询维修师傅信息的数据传输模型
 */
class RepairWorkerQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(RepairWorkerQuery, PageQuery);
	// 名称
	API_DTO_FIELD_DEFAULT(String, name, ZH_WORDS_GETTER("repairworker.field.name"));
	// 维修师傅id
	API_DTO_FIELD_DEFAULT(String, user_id, ZH_WORDS_GETTER("repairworker.field.user_id"));
	// 报修类型
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairworker.field.repair_type_name"));
	// 创建时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("repairworker.field.create_time"));
	// 状态
	API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("repairworker.field.status"));
};

/**
 * 定义一个变更报修师傅状态的Query
 */
class RepairWorkerModifyQuery : public oatpp::DTO
{
	DTO_INIT(RepairWorkerModifyQuery, DTO);
	//维修师傅id
	API_DTO_FIELD_DEFAULT(String, staff_id, ZH_WORDS_GETTER("repairsetting.repair-worker.staff_id"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_REPAIRWORKERQUERY_H_