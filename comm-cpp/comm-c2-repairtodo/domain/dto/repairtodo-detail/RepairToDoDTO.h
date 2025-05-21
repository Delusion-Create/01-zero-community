#pragma once
#ifndef _REPAIRTODODTO_H_
#define _REPAIRTODODTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)
class RepairToDoDTO : public oatpp::DTO
{
	DTO_INIT(RepairToDoDTO, DTO);
	//工单编号
	API_DTO_FIELD_DEFAULT(String, repair_id, ZH_WORDS_GETTER("repairtodo_user.field.repair_id"));
	// 报修人
	API_DTO_FIELD_DEFAULT(String, repair_name, ZH_WORDS_GETTER("repairtodo_user.field.repair_name"));
	// 报修人电话
	API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("repairtodo_user.field.tel"));
	// 报修类型
	API_DTO_FIELD_DEFAULT(String, repair_type, ZH_WORDS_GETTER("repairtodo_user.field.repair_type"));
	// 报修状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("repairtodo_user.field.state"));
};


/**
 * 定义一个用户信息明细
 *
 */

class RepairToDoDetailDTO :public RepairToDoDTO
{
	DTO_INIT(RepairToDoDetailDTO, DTO);
	//位置
	API_DTO_FIELD_DEFAULT(String, repair_obj_type, ZH_WORDS_GETTER("repairtodo_user.field.repair_obj_type"));
	// 提交时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("repairtodo_user.field.create_time"));
	//报修内容
	API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("repairtodo_user.field.repair_obj_context"));
	// 开始时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("repairtodo_user.field.start_time"));
	// 结束时间
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("repairtodo_user.field.end_time"));

};


/**
 * 定义一个用户信息分页传输对象
 */
class RepairToDoPageDTO : public PageDTO<RepairToDoDetailDTO::Wrapper>
{
	DTO_INIT(RepairToDoPageDTO, PageDTO<RepairToDoDetailDTO::Wrapper>);
};

/**
 * 定义一个转单类
 */
class RepairToDoChangeDTO :public RepairToDoDetailDTO
{
	DTO_INIT(RepairToDoChangeDTO, class RepairToDoDetailDTO);
};

/**
 * 定义一个退单类
 */

class RepairToDoRefundDTO :public RepairToDoDetailDTO
{
	DTO_INIT(RepairToDoRefundDTO, class RepairToDoDetailDTO);
};




#include OATPP_CODEGEN_END(DTO)
#endif // ! _REPAIRTODODTO_H_