#pragma once
#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/task-detail/TaskDetailDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 工单详情打印响应VO
class TaskDetailPrintJsonVO : public JsonVO<TaskDetailPrintDTO::Wrapper> {
    DTO_INIT(TaskDetailPrintJsonVO, JsonVO<TaskDetailPrintDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)