#pragma once
#ifndef _RAINDISTYPESQUERY_
#define _RAINDISTYPESQUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 获取优惠类型
 */
class RainDisTypesGetQuery : public PageQuery
{
	DTO_INIT(RainDisTypesGetQuery, PageQuery);
	// 类型名称
	DTO_FIELD(String, type_name);
	DTO_FIELD_INFO(type_name) {
		info->description = ZH_WORDS_GETTER("type.field.type_name");
	}
	// 类型描述
	DTO_FIELD(String, type_desc);
	DTO_FIELD_INFO(type_desc) {
		info->description = ZH_WORDS_GETTER("type.field.type_desc");
	}
};

/**
 * 添加优惠类型
 */
class RainDisTypesAddQuery : public PageQuery
{
	DTO_INIT(RainDisTypesAddQuery, PageQuery);
	// 类型名称
	DTO_FIELD(String, type_name);
	DTO_FIELD_INFO(type_name) {
		info->description = ZH_WORDS_GETTER("type.field.type_name");
	}
	// 类型描述
	DTO_FIELD(String, type_desc);
	DTO_FIELD_INFO(type_desc) {
		info->description = ZH_WORDS_GETTER("type.field.type_desc");
	}
};

#include OATPP_CODEGEN_END(DTO)
#endif // 
