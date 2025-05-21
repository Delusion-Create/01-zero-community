#pragma once
#ifndef _ADDREPAIRSETTINGVO_H_
#define _ADDREPAIRSETTINGVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/repair-setting/AddRepairSettingDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个用户信息显示JsonVO对象，用于响应给客户端
 */
class AddRepairSettingJsonVo : public JsonVO<AddRepairSettingDTO::Wrapper>
{
	DTO_INIT(AddRepairSettingJsonVo, JsonVO<AddRepairSettingDTO::Wrapper>);
};

/**
 * 定义一个用户信息分页显示JsonVO对象，用于响应给客户端
 */
class AddRepairSettingPageJsonVo : public JsonVO<AddRepairSettingPageDTO::Wrapper>
{
	DTO_INIT(AddRepairSettingPageJsonVo, JsonVO<AddRepairSettingPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _ADDREPAIRSETTINGVO_H_