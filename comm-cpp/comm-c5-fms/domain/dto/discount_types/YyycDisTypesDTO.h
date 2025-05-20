#pragma once
#ifndef _YYYCDISTYPESDTO_H_
#define _YYYCDISTYPESDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/*
	修改优惠类型模型
*/
class YyycDisTypesUpdateDTO : public oatpp::DTO
{
	DTO_INIT(YyycDisTypesUpdateDTO, DTO);

	// 类型名称
	API_DTO_FIELD_DEFAULT(String, type_name, ZH_WORDS_GETTER("type.field.type_name"));
	// 类型描述
	API_DTO_FIELD_DEFAULT(String, type_desc, ZH_WORDS_GETTER("type.field.type_desc"));
};

/*
	修改优惠类型模型（比较完整，由于列表数据）
*/
class YyycDisTypesDTO : public YyycDisTypesUpdateDTO {
	DTO_INIT(YyycDisTypesDTO, YyycDisTypesUpdateDTO);

	// 类型id
	API_DTO_FIELD_DEFAULT(String, type_id, ZH_WORDS_GETTER("type.field.type_id"));
	// 校区id
	API_DTO_FIELD_DEFAULT(String, type_comm_id, ZH_WORDS_GETTER("type.field.type_comm_id"));
	// 创建时间
	API_DTO_FIELD_DEFAULT(String, creat_time, ZH_WORDS_GETTER("type.field.creat_time"));
	// 数据状态
	API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("type.field.status"));
};


/*
	删除优惠类型模型(比较完整，由于列表数据)
*/
class YyycDisTypesDeleteDTO : public oatpp::DTO
{
	DTO_INIT(YyycDisTypesDeleteDTO, DTO);

	// 类型名称
	API_DTO_FIELD_DEFAULT(String, type_name, ZH_WORDS_GETTER("type.field.type_name"));
	// 类型描述
	API_DTO_FIELD_DEFAULT(String, type_desc, ZH_WORDS_GETTER("type.field.type_desc"));
	// 类型id
	API_DTO_FIELD_DEFAULT(String, type_id, ZH_WORDS_GETTER("type.field.type_id"));
	// 小区id
	API_DTO_FIELD_DEFAULT(String, type_comm_id, ZH_WORDS_GETTER("type.field.type_comm_id"));
	// 创建时间
	API_DTO_FIELD_DEFAULT(String, creat_time, ZH_WORDS_GETTER("type.field.creat_time"));
	// 数据状态
	API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("type.field.status"));
};


#include OATPP_CODEGEN_BEGIN(DTO)

#endif  //!_YYYCDISTYPESDTO_H_