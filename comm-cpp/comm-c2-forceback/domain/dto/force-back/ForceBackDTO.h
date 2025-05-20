#pragma once
#ifndef _FORCEBACKDTO_H_
#define _FORCEBACKDTO_H_
#include "../../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 定义一个强制回单的数据传输模型
 */
class ForceBackDTO : public oatpp::DTO
{
	DTO_INIT(ForceBackDTO, DTO);
	// 工单编码
	API_DTO_FIELD_DEFAULT(String, setting_id, ZH_WORDS_GETTER("forceback.setting_id"));
	// 报修类型 
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("forceback.repair_type_name"));
	// 报修人
	API_DTO_FIELD_DEFAULT(String, repair_name, ZH_WORDS_GETTER("forceback.repair_name"));
	//位置
	API_DTO_FIELD_DEFAULT(String, repair_obj_name, ZH_WORDS_GETTER("forceback.repair_obj_name"));
	//业务id
	//API_DTO_FIELD_DEFAULT(String, b_id, ZH_WORDS_GETTER("forceback.b_id"));
	//手机号
	//API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("forceback.tel"));
	//报修类型id
	//API_DTO_FIELD_DEFAULT(String, repair_type, ZH_WORDS_GETTER("forceback.repair_type"));
};
/**
 * 定义一个强制回单分页传输对象
 */
class ForceBackPageDTO : public PageDTO<ForceBackDTO::Wrapper>
{
	DTO_INIT(ForceBackPageDTO, PageDTO<ForceBackDTO::Wrapper>);
};
#include OATPP_CODEGEN_END(DTO)
#endif //!_FORCEBACKDTO_H_

