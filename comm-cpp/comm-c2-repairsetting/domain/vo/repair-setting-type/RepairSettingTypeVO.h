#pragma once
#ifndef _REPAIRSETTINGTYPEVO_H_
#define _REPAIRSETTINGTYPEVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/repair-setting-type/RepairSettingTypeDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个用户信息显示JsonVO对象，用于响应给客户端
 */
class RepairSettingTypeJsonVO : public JsonVO<RepairSettingTypeDTO::Wrapper>
{
	DTO_INIT(RepairSettingTypeJsonVO, JsonVO<RepairSettingTypeDTO::Wrapper>);
};

/**
 * 定义一个用户信息分页显示JsonVO对象，用于响应给客户端
 */
class RepairSettingTypePageJsonVO : public JsonVO<RepairSettingTypePageDTO::Wrapper>
{
	DTO_INIT(RepairSettingTypePageJsonVO, JsonVO<RepairSettingTypePageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRSETTINGTYPEVO_H_