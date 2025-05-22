#pragma once
#ifndef _REPAIRSETTINGQUERY_H_
#define _REPAIRSETTINGQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个获取报修设置的数据传输模型
 */
class GetDetailRepairSettingQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(GetDetailRepairSettingQuery, PageQuery);
	// 报修类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypename"));
};

/**
 * 定义一个获取报修设置的数据传输模型
 */
class AddRepairSettingQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(AddRepairSettingQuery, PageQuery);
	// 报修类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypename"));
};

/**
 * 定义一个修改报修设置的数据传输模型
 */
class ReviseRepairSettingQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(ReviseRepairSettingQuery, PageQuery);
	// 报修类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypename"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_REPAIRSETTINGQUERY_H_