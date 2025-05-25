#pragma once

#ifndef _OWNERVO_H_
#define _OWNERVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/owner/OwnerDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 显示JsonVO对象，用于响应给客户端
 */
class OwnerJsonVO : public JsonVO<OwnerDTO::Wrapper>
{
	DTO_INIT(OwnerJsonVO, JsonVO<OwnerDTO::Wrapper>);
	// 姓名
	DTO_FIELD(String, name);
	DTO_FIELD_INFO(name) {
		info->description = ZH_WORDS_GETTER("owner.field.name");
		info->required = true; // 必填
	}
	// 手机
	DTO_FIELD(String, link);
	DTO_FIELD_INFO(link) {
		info->description = ZH_WORDS_GETTER("owner.field.link");
		info->required = true; // 必填
	}
	// 身份证
	DTO_FIELD(String, id_card);
	DTO_FIELD_INFO(id_card) {
		info->description = ZH_WORDS_GETTER("owner.field.id_card");
		info->required = false; // 可选
	}

};

/**
 * 新增业主JsonVO对象，用于响应给客户端
 */
class OwnerAddJsonVO : public JsonVO<OwnerAddDTO::Wrapper>
{
	DTO_INIT(OwnerAddJsonVO, JsonVO<OwnerAddDTO::Wrapper>);
};

/**
 * 修改业主JsonVO对象，用于响应给客户端
 */
class OwnerUpdateJsonVO : public JsonVO<OwnerUpdateDTO::Wrapper>
{
	DTO_INIT(OwnerUpdateJsonVO, JsonVO<OwnerUpdateDTO::Wrapper>);
};

/**
 * 删除业主JsonVO对象，用于响应给客户端
 */
class OwnerDeleteJsonVO : public JsonVO<OwnerDTO::Wrapper>
{
	DTO_INIT(OwnerDeleteJsonVO, JsonVO<OwnerDTO::Wrapper>);
	
};


/**
 * 分页显示JsonVO，用于响应给客户端的Json对象
 */
class OwnerQueryJsonVO : public JsonVO<OwnerQueryDTO::Wrapper>
{
	DTO_INIT(OwnerQueryJsonVO, JsonVO<OwnerQueryDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif  