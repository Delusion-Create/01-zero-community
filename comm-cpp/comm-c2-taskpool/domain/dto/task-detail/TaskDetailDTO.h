#pragma once
#ifndef _TASKDETAILDTO_H_
#define _TASKDETAILDTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
* 工单详情打印数据传输模型
*/
class TaskDetailPrintDTO : public oatpp::DTO {
    DTO_INIT(TaskDetailPrintDTO, DTO);
    // 工单编号
    API_DTO_FIELD_DEFAULT(String, repairId, ZH_WORDS_GETTER("taskpool.task-list.repair-id"));
    // 报修人
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("taskpool.task-list.repair-name"));
    // 联系方式
    API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("taskpool.task-list.tel"));
    // 报修位置
    API_DTO_FIELD_DEFAULT(String, repairObjType, ZH_WORDS_GETTER("taskpool.task-list.repair-obj-name"));
    // 保修内容
    API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("taskpool.task-list.task-context"));
    // 处理人
    API_DTO_FIELD_DEFAULT(String, staffName, ZH_WORDS_GETTER("taskpool.task-detail.staff-name"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("taskpool.task-detail.circulation-state"));
    // 意见
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("taskpool.task-detail.user-context"));
    // 处理开始时间
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("taskpool.task-detail.start-time"));
	// 处理结束时间
	API_DTO_FIELD_DEFAULT(String, endTime, ZH_WORDS_GETTER("taskpool.task-detail.end-time"));
    // 耗时
    API_DTO_FIELD_DEFAULT(String, duration, ZH_WORDS_GETTER("taskpool.task-detail.cost"));
};

/**
 * 派单数据响应传输模型
 */
class TaskDetailGetIdDTO : public oatpp::DTO {
	DTO_INIT(TaskDetailGetIdDTO, DTO);
	// 工单编码
	API_DTO_FIELD(String, repair_id, ZH_WORDS_GETTER("taskpool.task-list.repair-id"), true, "822025053099990009");
};
/**
 * 派单数据传输模型
 */
class TaskDetailAddDTO : public oatpp::DTO
{
	DTO_INIT(TaskDetailAddDTO, DTO);
	// 工单编号(前端传入)
	API_DTO_FIELD(String, repair_id, ZH_WORDS_GETTER("taskpool.task-list.front-repair-id"), true, "822025053099990009");
	// 报修师傅
	API_DTO_FIELD(String, staff_name, ZH_WORDS_GETTER("taskpool.task-detail.staff-name"),true, ZH_WORDS_GETTER("taskpool.task-detail.default-staff-name"));
	// 处理意见
	API_DTO_FIELD(String, context, ZH_WORDS_GETTER("taskpool.task-detail.user-context"),true, ZH_WORDS_GETTER("taskpool.task-detail.default-user-context"));

};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TASKDETAILDTO_H_