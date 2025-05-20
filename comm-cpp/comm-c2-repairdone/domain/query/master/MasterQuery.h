#pragma once
#ifndef _MASTERQUERY_H_
#define _MASTERQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个查询用户信息的数据传输模型
 */
class MasterQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(MasterQuery, PageQuery);
	// 名称
	API_DTO_FIELD_DEFAULT(String, name, ZH_WORDS_GETTER("master.field.name"));
	// 报修类型
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_MASTERQUERY_H_