#pragma once
#ifndef _MASTERVO_H_
#define _MASTERVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/master/MasterDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个用户信息显示JsonVO对象，用于响应给客户端
 */
class MasterJsonVO : public JsonVO<MasterDTO::Wrapper>
{
	DTO_INIT(MasterJsonVO, JsonVO<MasterDTO::Wrapper>);
};

/**
 * 定义一个用户信息分页显示JsonVO对象，用于响应给客户端
 */
class MasterPageJsonVO : public JsonVO<MasterPageDTO::Wrapper>
{
	DTO_INIT(MasterPageJsonVO, JsonVO<MasterPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _MASTERVO_H_