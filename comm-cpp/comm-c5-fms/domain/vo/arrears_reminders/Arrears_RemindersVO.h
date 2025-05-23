#pragma once
#ifndef _ARREARS_REMINDERSVO_H_
#define _ARREARS_REMINDERSVO_H_
#include "../../GlobalInclude.h"
#include "domain/dto/arrears_reminders/Arrears_RemindersDTO.h"
#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 获取催缴列表显示JsonVO，用于响应给客户端的Json对象
 */
class Arrears_RemindersJsonVO : public JsonVO<Arrears_RemindersreturnDTO::Wrapper> {
	DTO_INIT(Arrears_RemindersJsonVO, JsonVO<Arrears_RemindersreturnDTO::Wrapper>);
};

/**
 * 获取催缴列表分页显示JsonVO，用于响应给客户端的Json对象
 */
class Arrears_RemindersPageJsonVO : public JsonVO<Arrears_RemindersPageDTO::Wrapper> {
	DTO_INIT(Arrears_RemindersPageJsonVO, JsonVO<Arrears_RemindersPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif 