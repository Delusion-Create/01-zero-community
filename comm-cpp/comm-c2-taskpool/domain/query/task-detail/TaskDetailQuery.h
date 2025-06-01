#pragma once
#ifndef _TASKDETAILQUERY_H_
#define _TASKDETAILQUERY_H_
#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 工单详情查询对象
 */
class TaskDetailQuery : public oatpp::DTO {
    DTO_INIT(TaskDetailQuery, DTO);
    // 工单编号
    API_DTO_FIELD_DEFAULT(String, repair_id, ZH_WORDS_GETTER("taskpool.task-list.front-repair-id"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TASKDETAILQUERY_H_