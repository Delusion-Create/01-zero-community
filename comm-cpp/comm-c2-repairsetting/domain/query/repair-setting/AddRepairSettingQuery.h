#pragma once

#ifndef _ADDREPAIRSETTINGQUERY_H_
#define _ADDREPAIRSETTINGQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个查询用户信息的数据传输模型
 */
class AddRepairSettingQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(AddRepairSettingQuery, PageQuery);
	// 类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.get.retypename"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_ADDREPAIRSETTINGQUERY_H_