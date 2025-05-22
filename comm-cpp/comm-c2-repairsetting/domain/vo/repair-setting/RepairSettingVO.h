#pragma once
#ifndef _REPAIRSETTINGVO_H_
#define _REPAIRSETTINGVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/repair-setting/RepairSettingDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个获取详细报修设置类型列表的数据的JsonVO对象，用于响应给客户端
 */
class GetDetailRepairSettingJsonVO : public JsonVO<GetDetailRepairSettingDTO::Wrapper>
{
	DTO_INIT(GetDetailRepairSettingJsonVO, JsonVO<GetDetailRepairSettingDTO::Wrapper>);
};

/**
 * 定义一个获取详细报修设置类型列表的数据的分页显示JsonVO对象，用于响应给客户端
 */
class GetRepairSettingPageJsonVO : public JsonVO<GetRepairSettingPageDTO::Wrapper>
{
	DTO_INIT(GetRepairSettingPageJsonVO, JsonVO<GetRepairSettingPageDTO::Wrapper>);
};

/**
 * 定义一个添加报修设置的JsonVO对象，用于响应给客户端
 */
class AddRepairSettingJsonVo : public JsonVO<AddRepairSettingDTO::Wrapper>
{
	DTO_INIT(AddRepairSettingJsonVo, JsonVO<AddRepairSettingDTO::Wrapper>);
};

/**
 * 定义一个添加报修设置的分页显示JsonVO对象，用于响应给客户端
 */
class AddRepairSettingPageJsonVo : public JsonVO<AddRepairSettingPageDTO::Wrapper>
{
	DTO_INIT(AddRepairSettingPageJsonVo, JsonVO<AddRepairSettingPageDTO::Wrapper>);
};

/**
 * 定义一个修改报修设置JsonVO对象，用于响应给客户端
 */
class ReviseRepairSettingJsonVO : public JsonVO<ReviseRepairSettingDTO::Wrapper>
{
	DTO_INIT(ReviseRepairSettingJsonVO, JsonVO<ReviseRepairSettingDTO::Wrapper>);
};

/**
 * 定义一个修改报修设置分页显示JsonVO对象，用于响应给客户端
 */
class ReviseRepairSettingPageJsonVo : public JsonVO<ReviseRepairSettingPageDTO::Wrapper>
{
	DTO_INIT(ReviseRepairSettingPageJsonVo, JsonVO<ReviseRepairSettingPageDTO::Wrapper>);
};


#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRSETTINGVO_H_