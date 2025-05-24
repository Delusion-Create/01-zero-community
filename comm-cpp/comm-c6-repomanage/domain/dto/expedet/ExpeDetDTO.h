#pragma once
#ifndef _EXPEDETDTO_H_
#define _EXPEDETDTO_H_


#include "domain/GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)


//费用明细查询DTO



class CostStateQueryDTO : public oatpp::DTO
{
	DTO_INIT(CostStateQueryDTO, DTO);

	//起始时间
	// 开始日期，格式：yyyy-MM-dd
	DTO_FIELD(String, startTime);
	DTO_FIELD_INFO(startTime) {
		info->description = ZH_WORDS_GETTER("expedet.field.startTime");
	}

	//结束时间
	// 开始日期，格式：yyyy-MM-dd
	DTO_FIELD(String, endTime);
	DTO_FIELD_INFO(endTime) {
		info->description = ZH_WORDS_GETTER("expedet.field.endTime");
	}


};

//菜单目录数据传输模型（比较完整）
class CostStateDTO : public CostStateQueryDTO
{
	DTO_INIT(CostStateDTO, DTO);

	//根据房屋编号查询
	DTO_FIELD(String, HourseID);
	DTO_FIELD_INFO(HourseID) {
		info->description = ZH_WORDS_GETTER("expedet.field.HourseID");
	}

	//根据合同名称查询
	DTO_FIELD(String, ContractName);
	DTO_FIELD_INFO(ContractName) {
		info->description = ZH_WORDS_GETTER("expedet.field.ContractName");
	}

	//根据业主姓名查询
	DTO_FIELD(String, ProprietorName);
	DTO_FIELD_INFO(ProprietorName) {
		info->description = ZH_WORDS_GETTER("expedet.field.ProprietorName");
	}

	//根据车牌号查询
	DTO_FIELD(String, PlateNumber);
	DTO_FIELD_INFO(PlateNumber) {
		info->description = ZH_WORDS_GETTER("expedet.field.PlateNumber");
	}

	//根据业主手机号插叙
	DTO_FIELD(String, PhoneNumber);
	DTO_FIELD_INFO(PhoneNumber) {
		info->description = ZH_WORDS_GETTER("expedet.field.PhoneNumber");
	}
};

/**
 * 费用明细分页传输对象
 */
class CostStatePageDTO : public PageDTO<CostStateQueryDTO::Wrapper>
{
	DTO_INIT(CostStatePageDTO, PageDTO<CostStateQueryDTO::Wrapper>);
};


#include OATPP_CODEGEN_END(DTO)

#endif
