#pragma once
#ifndef _TASKLISTDTO_H_
#define _TASKLISTDTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
*	工单池工单列表编号传输对象
*/
class TaskListDTO : public oatpp::DTO
{
	DTO_INIT(TaskListDTO, DTO);
	// 工单编号
	DTO_FIELD(String, repair_id);
	DTO_FIELD_INFO(repair_id) {
		info->description = ZH_WORDS_GETTER("task-list.field.repair_id");
	}
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_TASKLISTDTO_H_