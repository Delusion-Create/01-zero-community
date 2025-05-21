#pragma once
#ifndef _TASKLISTVO_H_
#define _TASKLISTVO_H_
#include "../../GlobalInclude.h"
#include "../../dto/task-list/TaskListDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 工单修改成功响应VO
 */
class TaskOperateJsonVO : public JsonVO<TaskListUpdateDTO::Wrapper>
{
	DTO_INIT(TaskOperateJsonVO, JsonVO<TaskListUpdateDTO::Wrapper>);
};

/**
 * 工单分页列表响应VO
 */
class TaskPageJsonVO : public JsonVO<TaskListPageDTO::Wrapper>
{
	DTO_INIT(TaskPageJsonVO, JsonVO<TaskListPageDTO::Wrapper>);
};

/**
 * 定义一个工单列表显示JsonVO对象，用于响应给前端
 */
class TaskListJsonVO : public JsonVO<TaskListDTO::Wrapper> {
	DTO_INIT(TaskListJsonVO, JsonVO<TaskListDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_TASKLISTVO_H_
