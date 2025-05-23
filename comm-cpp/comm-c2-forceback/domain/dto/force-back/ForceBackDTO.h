#pragma once
#ifndef _FORCEBACKDTO_H_
#define _FORCEBACKDTO_H_
#include "../../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)

// 定义一个添加强制回单结果的数据模型
class ForceBackAddDTO : public oatpp::DTO
{
	DTO_INIT(ForceBackAddDTO, DTO);
	//提交时间
	API_DTO_FIELD_DEFAULT(Int64, create_time, ZH_WORDS_GETTER("forceback.force-back.create_time"));
	//状态
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("forceback.force-back.status_cd"));
};

//定义一个强制回单的数据传输模型
class ForceBackDTO : public oatpp::DTO
{
	DTO_INIT(ForceBackDTO, DTO);
	// 工单编码
	API_DTO_FIELD_DEFAULT(String, setting_id, ZH_WORDS_GETTER("forceback.force-back.setting_id"));
	//位置
	API_DTO_FIELD_DEFAULT(String, repair_obj_name, ZH_WORDS_GETTER("forceback.force-back.repair_obj_name"));
	// 报修类型 
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("forceback.force-back.repair_type_name"));
	// 报修人
	API_DTO_FIELD_DEFAULT(String, repair_name, ZH_WORDS_GETTER("forceback.force-back.repair_name"));
	//联系方式
	API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("forceback.force-back.tel"));
	//预约时间
	API_DTO_FIELD_DEFAULT(Int64, timestamp, ZH_WORDS_GETTER("forceback.force-back.timestamp"));
	//提交时间
	API_DTO_FIELD_DEFAULT(Int64, create_time, ZH_WORDS_GETTER("forceback.force-back.create_time"));
	//状态
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("forceback.force-back.status_cd"));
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

