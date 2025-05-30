#pragma once
#ifndef _TASKDETAILDTO_H_
#define _TASKDETAILDTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
* ���������ӡ���ݴ���ģ��
*/
class TaskDetailPrintDTO : public oatpp::DTO {
    DTO_INIT(TaskDetailPrintDTO, DTO);
    // �������
    API_DTO_FIELD_DEFAULT(String, repairId, ZH_WORDS_GETTER("task-detail.field.repair-id"));
    // ������
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-detail.field.repair-name"));
    // ��ϵ��ʽ
    API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("task-detail.field.tel"));
    // ����λ��
    API_DTO_FIELD_DEFAULT(String, repairObjType, ZH_WORDS_GETTER("task-detail.field.repair-obj-type"));
    // ��������
    API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("task-detail.field.context"));
    // ������
    API_DTO_FIELD_DEFAULT(String, staffName, ZH_WORDS_GETTER("task-detail.field.staff-name"));
    // ״̬
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("task-detail.field.state"));
    // ���
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("task-detail.field.remark"));
    // ����ʱ��
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("task-detail.field.start-time"));
    // ��ʱ
    API_DTO_FIELD_DEFAULT(String, duration, ZH_WORDS_GETTER("task-detail.field.duration"));
};

/**
*	���������еĹ�����Ŵ������
*/
class TaskDetailQueryDTO : public oatpp::DTO
{
    DTO_INIT(TaskDetailQueryDTO, DTO);
    // �������
    DTO_FIELD(String, repair_id);
    DTO_FIELD_INFO(repair_id) {
        info->description = ZH_WORDS_GETTER("taskpool.task-list.repair-id");
    }
};


/**
*	���������еĹ�����ת���ݴ���ģ��
*/
class TaskDetailCirculateDTO : public TaskDetailQueryDTO
{
    DTO_INIT(TaskDetailCirculateDTO, TaskDetailQueryDTO);
    // ������
    DTO_FIELD(String, staff_name);
    DTO_FIELD_INFO(staff_name) {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.staff-name");
    }
    // ������ת״̬
    DTO_FIELD(String, circulation_state);
    DTO_FIELD_INFO(circulation_state) {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.circulation-state");
    }
    // ������ʼʱ��
    DTO_FIELD(String, start_time);
    DTO_FIELD_INFO(start_time) {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.start-time");
    }
    // ��������ʱ��
    DTO_FIELD(String, end_time);
    DTO_FIELD_INFO(end_time) {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.end-time");
    }
    // ��ʱ
    DTO_FIELD(String, cost);
    DTO_FIELD_INFO(cost) {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.cost");
    }
    // ������ת���
    DTO_FIELD(String, user_context);
    DTO_FIELD_INFO(user_context) {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.user-context");
    }
};

/**
*	�����ع���������Ϣ���ݴ���ģ��
*/
class TaskDetailGetDTO : public oatpp::DTO {
    DTO_INIT(TaskDetailGetDTO, DTO);
    // �������
    API_DTO_FIELD_DEFAULT(String, repairId, ZH_WORDS_GETTER("task-detail.field2.repair-id"));
    // ��������
    API_DTO_FIELD_DEFAULT(String, repairType, ZH_WORDS_GETTER("task-detail.field2.repair-type"));
    // ������
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-detail.field2.repair-name"));
    // ��ϵ��ʽ
    API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("task-detail.field2.tel"));
    // ����λ������
    API_DTO_FIELD_DEFAULT(String, repairObjName, ZH_WORDS_GETTER("task-detail.field2.repair-obj-name"));
    // ԤԼʱ��
    API_DTO_FIELD_DEFAULT(String, appointmentTime, ZH_WORDS_GETTER("task-detail.field2.appointment-time"));
    // ��ʱʱ�䣨��һ�죬�����ݿ��ֶΣ�
    API_DTO_FIELD_DEFAULT(String, timeoutTime, ZH_WORDS_GETTER("task-detail.field2.timeout-time"));
    // �ᵥʱ���������ݿ��ֶΣ�
    API_DTO_FIELD_DEFAULT(String, time, ZH_WORDS_GETTER("task-detail.field2.time"));
    // ���ʱ�䣨Ĭ��Ϊ�գ������ݿ��ֶΣ�
    API_DTO_FIELD_DEFAULT(String, completeTime, ZH_WORDS_GETTER("task-detail.field2.complete-time"));
    // ״̬
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("task-detail.field2.state"));
    // ��������
    API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("task-detail.field2.context"));
};
/**
 * �ɵ����ݴ���ģ��
 */
class TaskDetaiAddDTO : public oatpp::DTO
{
	DTO_INIT(TaskDetaiAddDTO, DTO);
	// ����ʦ��
	API_DTO_FIELD_DEFAULT(String, staff_name, ZH_WORDS_GETTER("taskpool.task-detail.staff-name"));
	// �������
	API_DTO_FIELD_DEFAULT(String, user_context, ZH_WORDS_GETTER("taskpool.task-detail.user-context"));

};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TASKDETAILDTO_H_