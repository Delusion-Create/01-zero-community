#pragma once
#ifndef _REPAIRWORKERQUERY_H_
#define _REPAIRWORKERQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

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

#include OATPP_CODEGEN_END(DTO)
#endif // !_REPAIRWORKERQUERY_H_