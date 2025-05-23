#pragma once
#ifndef  _MODIFYDTO_H_
#define _MODIFYDTO_H_
#include "../../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)


class modifyDTO :public oatpp::DTO
{
	DTO_INIT(modifyDTO, DTO);
	//fee_type: 费用类型
	API_DTO_FIELD_DEFAULT(String, fee_type, ZH_WORDS_GETTER("modify.get.fee_type"));
	//fee_project : 收费项目
	API_DTO_FIELD_DEFAULT(String, fee_project, ZH_WORDS_GETTER("modify.get.fee_project"));
	//fee_mark : 费用标识
	API_DTO_FIELD_DEFAULT(String, fee_mark, ZH_WORDS_GETTER("modify.get.fee_mark"));
	//pay_for_type : 催缴类型
	API_DTO_FIELD_DEFAULT(String, pay_for_type, ZH_WORDS_GETTER("modify.get.pay_for_type"));
	//pay_type : 付费类型
	API_DTO_FIELD_DEFAULT(String, pay_type, ZH_WORDS_GETTER("modify.get.pay_type"));
	//cycle : 缴费周期
	API_DTO_FIELD_DEFAULT(String, cycle, ZH_WORDS_GETTER("modify.get.cycle"));
	//useful_period : 有效期
	API_DTO_FIELD_DEFAULT(String, useful_period, ZH_WORDS_GETTER("modify.get.useful_period"));
	//fee_unit : 计费单价
	API_DTO_FIELD_DEFAULT(String, fee_unit, ZH_WORDS_GETTER("modify.get.fee_unit"));
	//fee_add : 附加费用
	API_DTO_FIELD_DEFAULT(String, fee_add, ZH_WORDS_GETTER("modify.get.fee_add"));
	//deduction : 账户抵扣
	API_DTO_FIELD_DEFAULT(String, deduction, ZH_WORDS_GETTER("modify.get.deduction"));
	//pay_mobile : 收集缴费
	API_DTO_FIELD_DEFAULT(String, pay_mobile, ZH_WORDS_GETTER("modify.get.pay_mobile"));
	//carring_method : 进位方式
	API_DTO_FIELD_DEFAULT(String, carring_method, ZH_WORDS_GETTER("modify.get.carring_method"));
	//decimal_points : 保留小数
	API_DTO_FIELD_DEFAULT(String, decimal_points, ZH_WORDS_GETTER("modify.get.decimal_points"));
	//actions : 动作
	API_DTO_FIELD_DEFAULT(String, actions, ZH_WORDS_GETTER("modify.get.actions"));
	//operator : 操作人
	API_DTO_FIELD_DEFAULT(String, oporator, ZH_WORDS_GETTER("modify.get.oporator"));
	//opt_time : 操作时间
	API_DTO_FIELD_DEFAULT(String, opt_time, ZH_WORDS_GETTER("modify.get.opt_time"));


};
/*
* 实例分页传输对象
*/
class modifyPageDTO :public PageDTO<modifyDTO::Wrapper>
{
	DTO_INIT(modifyPageDTO, PageDTO<modifyDTO::Wrapper>);
};
#include OATPP_CODEGEN_END(DTO)
#endif // ! _DETAILCONTROLLER_H_
