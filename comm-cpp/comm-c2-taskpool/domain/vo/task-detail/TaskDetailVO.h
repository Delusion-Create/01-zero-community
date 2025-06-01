#pragma once
#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/task-detail/TaskDetailDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个获取工单详情显示JsonVO对象，用于响应给前端
 */
class TaskDetailGetJsonVO : public JsonVO<TaskDetailGetDTO::Wrapper> {
	DTO_INIT(TaskDetailGetJsonVO, JsonVO<TaskDetailGetDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)