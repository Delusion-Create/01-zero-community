#pragma once
#ifndef _TASKDETAILVO_H_
#define _TASKDETAILVO_H_
#include "../../GlobalInclude.h"
#include "../../dto/task-detail/TaskDetailDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 工单详情打印响应VO
class TaskDetailPrintJsonVO : public JsonVO<TaskDetailPrintDTO::Wrapper> {
    DTO_INIT(TaskDetailPrintJsonVO, JsonVO<TaskDetailPrintDTO::Wrapper>);
};

/**
 * 定义一个获取工单详情显示JsonVO对象，用于响应给前端
 */
class TaskDetailJsonVO : public JsonVO<TaskDetailDTO::Wrapper> {
	DTO_INIT(TaskDetailJsonVO, JsonVO<TaskDetailDTO::Wrapper>);
};
/**
 * 定义一个派单显示JsonVO对象，用于响应给前端
 */
class TaskDetailDealJsonVO : public JsonVO<TaskDetaiDealDTO::Wrapper> {
	DTO_INIT(TaskDetailDealJsonVO, JsonVO<TaskDetaiDealDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_TASKDETAILVO_H_