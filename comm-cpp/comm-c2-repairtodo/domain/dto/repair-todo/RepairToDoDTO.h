#pragma once
#ifndef _REPAIRTODODTO_H_
#define _REPAIRTODODTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class RepairToDoAddDTO : public oatpp::DTO
{
	DTO_INIT(RepairToDoAddDTO, DTO);
	//工单编号
	API_DTO_FIELD_DEFAULT(String, repair_id, ZH_WORDS_GETTER("repairtodo.repair-todo.repair-id-default"));
	// 报修人
	API_DTO_FIELD_DEFAULT(String, repair_name, ZH_WORDS_GETTER("repairtodo.repair-todo.repair-name-default"));
	// 报修人电话
	API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("repairtodo.repair-todo.tel-default"));
	// 报修类型
	API_DTO_FIELD_DEFAULT(String, repair_type, ZH_WORDS_GETTER("repairtodo.repair-todo.repair-type-default"));
	// 报修状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("repairtodo.repair-todo.state-default"));
	
	
};


/**
 * 定义一个用户信息明细
 *
 */

class RepairToDoDTO :public RepairToDoAddDTO
{
	DTO_INIT(RepairToDoDTO, DTO);
	//位置
	API_DTO_FIELD_DEFAULT(String, repair_obj_type, ZH_WORDS_GETTER("repairtodo.repair-todo.repair-obj-type-default"));
	// 提交时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("repairtodo.repair-todo.create-time-default"));
	//报修内容
	API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("repairtodo.repair-todo.repair-obj-context-default"));
	// 开始时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("repairtodo.repair-todo.start-time-default"));
	// 结束时间
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("repairtodo.repair-todo.end-time-default"))

};


/**
 * 定义一个用户信息分页传输对象
 */
class RepairToDoPageDTO : public PageDTO<RepairToDoDTO::Wrapper>
{
	DTO_INIT(RepairToDoPageDTO, PageDTO<RepairToDoDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // ! _REPAIRTODODTO_H_