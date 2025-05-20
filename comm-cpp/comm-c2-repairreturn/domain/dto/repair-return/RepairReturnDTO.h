#pragma once
#ifndef _REPAIRRETURNDTO_H_
#define _REPAIRRETURNDTO_H_
#include "../../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 定义一个报修回访的数据传输模型
 */
class RepairReturnDTO : public oatpp::DTO
{
	DTO_INIT(RepairReturnDTO, DTO);
	// 工单编码
	API_DTO_FIELD_DEFAULT(String, setting_id, ZH_WORDS_GETTER("repairreturn.setting_id"));
	// 报修类型 
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairreturn.repair_type_name"));
	// 报修人
	API_DTO_FIELD_DEFAULT(String, repair_name, ZH_WORDS_GETTER("repairreturn.repair_name"));
	//位置
	API_DTO_FIELD_DEFAULT(String, repair_obj_name, ZH_WORDS_GETTER("repairreturn.repair_obj_name"));
	//业务id
	//API_DTO_FIELD_DEFAULT(String, b_id, ZH_WORDS_GETTER("repairreturn.b_id"));
	//手机号
	//API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("repairreturn.tel"));
	//报修类型id
	//API_DTO_FIELD_DEFAULT(String, repair_type, ZH_WORDS_GETTER("repairreturn.repair_type"));
};
/**
 * 定义一个报修回访单分页传输对象
 */
class RepairReturnPageDTO : public PageDTO<RepairReturnDTO::Wrapper>
{
	DTO_INIT(RepairReturnPageDTO, PageDTO<RepairReturnDTO::Wrapper>);
};
#include OATPP_CODEGEN_END(DTO)
#endif // !_REPAIRRETURNDTO_H_
