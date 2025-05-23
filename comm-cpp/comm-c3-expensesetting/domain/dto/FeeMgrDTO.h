#pragma once
#ifndef _FEEMGRDTO_H_
#define _FEEMGRDTO_H_

#include "../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)
//详情的dto
class FeeMgrDTO :public oatpp::DTO
{
	DTO_INIT(FeeMgrDTO, DTO);
	//费用id
	API_DTO_FIELD_DEFAULT(String, fee_id, ZH_WORDS_GETTER("FeeMgr.field.fee_id"));
	//费用项目名称
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("FeeMgr.field.fee_name"));
	//费用标识
	API_DTO_FIELD_DEFAULT(String, fee_flag, ZH_WORDS_GETTER("FeeMgr.field.fee_flag"));
	//费用类型
	API_DTO_FIELD_DEFAULT(String, fee_type, ZH_WORDS_GETTER("FeeMgr.field.fee_type"));
	//状态
	API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("FeeMgr.field.status"));
	
};
//分页的dto
class FeeMgrPageDTO :public PageDTO<FeeMgrDTO::Wrapper>
{
	DTO_INIT(FeeMgrPageDTO, PageDTO<FeeMgrDTO::Wrapper>);
};


#include OATPP_CODEGEN_END(DTO)

#endif
