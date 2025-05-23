#pragma once
#ifndef  _HOUSEFEEDTO_H_
#define _HOUSEFEEDTO_H_
#include "../../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)


class HouseFeeDTO :public oatpp::DTO
{
	DTO_INIT(HouseFeeDTO, DTO);
	//  receipt_id: 费用项
	API_DTO_FIELD_DEFAULT(String,receipt_id, ZH_WORDS_GETTER("record.get.receipt_id"));
	//pay_obj: 收费对象
	API_DTO_FIELD_DEFAULT(String, pay_obj, ZH_WORDS_GETTER("record.get.pay_obj"));
	//cycle : 周期
	API_DTO_FIELD_DEFAULT(String, cycle, ZH_WORDS_GETTER("record.get.cycle"));
	//receivable_amount : 应收费用
	API_DTO_FIELD_DEFAULT(String, receivable_amount, ZH_WORDS_GETTER("record.get.receivable_amount"));
	//amount : 实收费用
	API_DTO_FIELD_DEFAULT(String, amount, ZH_WORDS_GETTER("record.get.amount"));
	//pay_path : 缴费方式
	API_DTO_FIELD_DEFAULT(String, pay_path, ZH_WORDS_GETTER("record.get.pay_path"));
	//pay_period : 缴费阶段
	API_DTO_FIELD_DEFAULT(String, pay_period, ZH_WORDS_GETTER("record.get.pay_period"));
	//pay_time : 缴费时间
	API_DTO_FIELD_DEFAULT(String, pay_time, ZH_WORDS_GETTER("record.get.pay_time"));
	//receive_id : 收银员
	API_DTO_FIELD_DEFAULT(String, receive_id, ZH_WORDS_GETTER("record.get.receive_id"));
	//status_cd : 状态
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("record.get.status_cd"));
	//remark : 备注
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("record.get.remark"));
	//opt : 操作
	API_DTO_FIELD_DEFAULT(String,opt, ZH_WORDS_GETTER("record.get.opt"));
};
/*
* 实例分页传输对象
*/
class HouseFeePageDTO :public PageDTO<HouseFeeDTO::Wrapper>
{
	DTO_INIT(HouseFeePageDTO, PageDTO<HouseFeeDTO::Wrapper>);
};
#include OATPP_CODEGEN_END(DTO)
#endif // ! _HOUSEFEEDTO_H_
