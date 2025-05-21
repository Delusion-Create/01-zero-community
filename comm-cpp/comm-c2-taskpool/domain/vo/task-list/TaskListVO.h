#pragma once
#ifndef _TASKLISTVO_H_
#define _TASKLISTVO_H_
#include "../../GlobalInclude.h"
#include "../../dto/task-list/TaskListDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个工单列表显示JsonVO对象，用于响应给前端
 */
class TaskListJsonVO : public JsonVO<TaskListDTO::Wrapper> {
	DTO_INIT(TaskListJsonVO, JsonVO<TaskListDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_TASKLISTVO_H_