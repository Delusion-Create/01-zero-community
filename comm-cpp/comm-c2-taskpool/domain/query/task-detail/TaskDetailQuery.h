#pragma once
#ifndef _TASKDETAILQUERY_H_
#define _TASKDETAILQUERY_H_
#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 工单详情查询对象
 */
class TaskDetailQuery : public PageQuery {
    DTO_INIT(TaskDetailQuery, PageQuery);
    // 工单编号
    DTO_FIELD(String, repairId);
    DTO_FIELD_INFO(repairId) {
        info->description = ZH_WORDS_GETTER("taskpool.task-list.repair-id");
    }
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TASKDETAILQUERY_H_