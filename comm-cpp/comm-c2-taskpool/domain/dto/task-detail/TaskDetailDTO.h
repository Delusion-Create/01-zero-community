#pragma once
#ifndef _TASKDETAILDTO_H_
#define _TASKDETAILDTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
* 工单详情打印数据传输模型
*/
class TaskDetailPrintDTO : public oatpp::DTO
{
    DTO_INIT(TaskDetailPrintDTO, DTO);

    // 报修人
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-detail.field.repair_name"));
    // 联系方式
    API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("task-detail.field.tel"));
    // 报修位置
    API_DTO_FIELD_DEFAULT(String, repairObjType, ZH_WORDS_GETTER("task-detail.field.repair_obj_type"));
    // 保修内容
    API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("task-detail.field.context"));
    // 处理人
    API_DTO_FIELD_DEFAULT(String, staffName, ZH_WORDS_GETTER("task-detail.field.staff_name"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("task-detail.field.state"));
    // 意见
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("task-detail.field.remark"));
    // 处理时间
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("task-detail.field.start_time"));
    // 耗时
    API_DTO_FIELD_DEFAULT(String, duration, ZH_WORDS_GETTER("task-detail.field.duration"));

};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TASKDETAILDTO_H_