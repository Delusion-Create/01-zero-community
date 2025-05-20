#pragma once
#ifndef _YYYCDISTYPESQUERY_
#define _YYYCDISTYPESQUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 修改优惠类型
 */
class YyycDisTypesQuery : public PageQuery
{
	DTO_INIT(YyycDisTypesQuery, PageQuery);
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
 * 删除优惠类型
 */
class YyycDisTypesDeleteQuery : public PageQuery
{
	DTO_INIT(YyycDisTypesQuery, PageQuery);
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

