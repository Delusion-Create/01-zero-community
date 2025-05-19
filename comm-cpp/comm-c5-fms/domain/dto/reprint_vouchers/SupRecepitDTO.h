#pragma once
#ifndef _SUP_RECEPIT_DTO_
#define _SUP_RECEPIT_DTO_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class SupRecepitDTO : public oatpp::DTO
{
	DTO_INIT(SupRecepitDTO, DTO);
	//收据id
	DTO_FIELD(String, recepitId);
	DTO_FIELD_INFO(recepitId) {
		info->description = ZH_WORDS_GETTER("supplementrecepit.field.recepitid");
	}
	//收据编号
	DTO_FIELD(String, recepitCode);
	DTO_FIELD_INFO(recepitCode) {
		info->description = ZH_WORDS_GETTER("supplementrecepit.field.recepitcode");
	}
	//费用类型
	DTO_FIELD(String, objType);
	DTO_FIELD_INFO(objType) {
		info->description = ZH_WORDS_GETTER("supplementrecepit.field.objType");
	}
	//费用项
	DTO_FIELD(String, feeName);
	DTO_FIELD_INFO(feeName) {
		info->description = ZH_WORDS_GETTER("supplementrecepit.field.feename");
	}
	//房屋
	DTO_FIELD(String, roomName);
	DTO_FIELD_INFO(roomName) {
		info->description = ZH_WORDS_GETTER("supplementrecepit.field.roomName");
	}
	//业主
	DTO_FIELD(String, ownerName);
	DTO_FIELD_INFO(ownerName) {
		info->description = ZH_WORDS_GETTER("supplementrecepit.field.ownername");
	}
	//车位
	DTO_FIELD(String, carPark);
	DTO_FIELD_INFO(carPark) {
		info->description = ZH_WORDS_GETTER("supplementrecepit.field.carpark");
	}
	//总金额
	DTO_FIELD(Float32, receviableAmount);
	DTO_FIELD_INFO(receviableAmount) {
		info->description = ZH_WORDS_GETTER("supplementrecepit.field.receviableamount");
	}
	//创建时间
	DTO_FIELD(String, createTime);
	DTO_FIELD_INFO(createTime) {
		info->description = ZH_WORDS_GETTER("supplementrecepit.field.createtime");
	}
};

class SupRecepitPageDTO : public PageDTO<SupRecepitDTO::Wrapper>
{
	DTO_INIT(SupRecepitPageDTO, PageDTO<SupRecepitDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif 
