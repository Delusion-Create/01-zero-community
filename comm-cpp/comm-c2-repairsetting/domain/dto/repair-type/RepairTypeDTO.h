#pragma once
#ifndef _REPAIRTYPE_H_
#define _REPAIRTYPE_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class RepairTypeAddDTO : public oatpp::DTO
{
	DTO_INIT(RepairTypeAddDTO, DTO);
	//报修类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("user.field.repair_type_name"));
	//派单方式
	API_DTO_FIELD_DEFAULT(String, repair_way, ZH_WORDS_GETTER("user.field.repair_way"));

	//业主段是否展示
	API_DTO_FIELD_DEFAULT(String, is_shou, ZH_WORDS_GETTER("user.field.is_shou"));

	//说明（备注）
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("user.field.remark"));

	//报修设置类型
	API_DTO_FIELD_DEFAULT(String, repair_setting_type, ZH_WORDS_GETTER("user.field.repair_setting_type"));

	//是否是公共区域
	API_DTO_FIELD_DEFAULT(String, public_area, ZH_WORDS_GETTER("user.field.public_area"));

	//通知方式
	API_DTO_FIELD_DEFAULT(String, notify_way, ZH_WORDS_GETTER("user.field.notify_way"));

	//回访标志
	API_DTO_FIELD_DEFAULT(String, return_visit_flag, ZH_WORDS_GETTER("user.field.return_visit_flag"));

};

class RepairTypeDTO : public RepairTypeAddDTO
{
	DTO_INIT(RepairTypeDTO, RepairTypeAddDTO);

	//报修类型
	API_DTO_FIELD_DEFAULT(String, repair_type, ZH_WORDS_GETTER("repairType.field.repair_type"));
	//工单设置ID
	API_DTO_FIELD_DEFAULT(String, setting_id, ZH_WORDS_GETTER("repairType.field.setting_id"));
	//业务ID
	API_DTO_FIELD_DEFAULT(String, b_id, ZH_WORDS_GETTER("repairType.field.b_id"));
	//小区分片ID
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("repairType.field.community_id"));
	//数据状态
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("repairType.field.status_cd"));
	//是否收费
	API_DTO_FIELD_DEFAULT(String, pay_fee_flag, ZH_WORDS_GETTER("repairType.field.pay_fee_flag"));
	//收费范围
	API_DTO_FIELD_DEFAULT(String, price_scope, ZH_WORDS_GETTER("repairType.field.price_scope"));

};

class RepairTypePageDTO : public PageDTO<RepairTypeDTO::Wrapper>
{
	DTO_INIT(RepairTypePageDTO, PageDTO<RepairTypeDTO::Wrapper>);

};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRTYPE_H_