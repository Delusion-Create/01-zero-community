#pragma once
#ifndef _REVISEREPAIRSETTINGVO_H_
#define _REVISEREPAIRSETTINGVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/repair-setting/ReviseRepairSettingDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个用户信息显示JsonVO对象，用于响应给客户端
 */
class ReviseRepairSettingJsonVO : public JsonVO<ReviseRepairSettingDTO::Wrapper>
{
	DTO_INIT(ReviseRepairSettingJsonVO, JsonVO<ReviseRepairSettingDTO::Wrapper>);
};

/**
 * 定义一个用户信息分页显示JsonVO对象，用于响应给客户端
 */
class ReviseRepairSettingPageJsonVo : public JsonVO<ReviseRepairSettingPageDTO::Wrapper>
{
	DTO_INIT(ReviseRepairSettingPageJsonVo, JsonVO<ReviseRepairSettingPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _REVISEREPAIRSETTINGVO_H_