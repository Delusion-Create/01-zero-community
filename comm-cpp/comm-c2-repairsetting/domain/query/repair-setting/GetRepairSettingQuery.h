#pragma once
#ifndef _GETREPAIRSETTINGQUERY_H_
#define _GETREPAIRSETTINGQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个查询用户信息的数据传输模型
 */
class GetDetailRepairSettingQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(GetDetailRepairSettingQuery, PageQuery);
	// 类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.get.retypename"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_GETREPAIRSETTINGQUERY_H_