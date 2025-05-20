#pragma once
#ifndef _ARREARS_REMINDERSDTO_H_
#define _ARREARS_REMINDERSDTO_H_
#include "../../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)
/*
添加获取催缴列表（条件+分页）
*/
class Arrears_RemindersDTO : public oatpp::DTO
{
	DTO_INIT(Arrears_RemindersDTO, DTO);
	// 业主名称
	API_DTO_FIELD_DEFAULT(String, owner_name, ZH_WORDS_GETTER("arrears_reminders.field.owner_name"));
	// 费用名称
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("arrears_reminders.field.fee_name"));
	// 催缴方式
	API_DTO_FIELD_DEFAULT(String, callable_way, ZH_WORDS_GETTER("arrears_reminders.field.callable_way"));
	//催缴人
	API_DTO_FIELD_DEFAULT(String, staff_name, ZH_WORDS_GETTER("c.field.staff_name"));
	//状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("arrears_reminders.field.state"));
	
};
/*
添加登记欠缴
*/
class Arrears_RemindersaddDTO : public oatpp::DTO
{
	DTO_INIT(Arrears_RemindersaddDTO, DTO);
	// 房屋编号
	API_DTO_FIELD_DEFAULT(String, payer_obj_name, ZH_WORDS_GETTER("arrears_reminders.field.payer_obj_name"));
	// 费用名称
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("arrears_reminders.field.fee_name"));
	// 催缴说明
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("arrears_reminders.field.remark"));
};
/*
新增催缴
*/
class Arrears_RemindersnewaddDTO : public oatpp::DTO
{
	DTO_INIT(Arrears_RemindersnewaddDTO, DTO);
	// 催缴方式
	API_DTO_FIELD_DEFAULT(String, callable_way, ZH_WORDS_GETTER("arrears_reminders.field.callable_way"));
	// 费用名称
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("arrears_reminders.field.fee_name"));
	//欠费房屋
	API_DTO_FIELD_DEFAULT(String, payer_obj_name, ZH_WORDS_GETTER("arrears_reminders.field.payer_obj_name"));
	//应收时间段
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("arrears_reminders.field.start_time"));
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("arrears_reminders.field.end_time"));

};

class Arrears_RemindersPageDTO : public PageDTO<Arrears_RemindersDTO::Wrapper>
{
	DTO_INIT(Arrears_RemindersPageDTO, PageDTO<Arrears_RemindersDTO::Wrapper>);
};










#include OATPP_CODEGEN_END(DTO)
#endif 