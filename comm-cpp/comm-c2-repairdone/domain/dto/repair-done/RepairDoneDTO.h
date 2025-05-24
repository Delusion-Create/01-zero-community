#pragma once
#ifndef _REPAIRDONE_DTO_
#define _REPAIRDONE_DTO_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)
// 报修已办传输对象
class RepairDoneDTO : public oatpp::DTO
{
	DTO_INIT(RepairDoneDTO, DTO);
	// 报修已办 工单编号
	DTO_FIELD(String, setting_id);
	DTO_FIELD_INFO(setting_id) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairdone.repair-done.field.setting-id");
	}
	// 报修已办 位置
	DTO_FIELD(String, community_id);
	DTO_FIELD_INFO(community_id) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairdone.repair-done.field.community-id");
	}
	// 报修已办 报修类型
	DTO_FIELD(String, repair_type);
	DTO_FIELD_INFO(repair_type) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairdone.repair-done.field.repair-type");
	}
	// 报修已办 维修类型
	DTO_FIELD(String, maintenance_type);
	DTO_FIELD_INFO(maintenance_type) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairdone.repair-done.field.maintenance-type");
	}
	// 报修已办 报修人
	DTO_FIELD(String, repair_name);
	DTO_FIELD_INFO(repair_name) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairdone.repair-done.field.repair-name");
	}
	// 报修已办 联系方式
	DTO_FIELD(String, tel);
	DTO_FIELD_INFO(tel) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairdone.repair-done.field.tel");
	}
	// 报修已办 预约时间
	DTO_FIELD(String, appointment_time);
	DTO_FIELD_INFO(appointment_time) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairdone.repair-done.field.appointment-time");
	}
	// 报修已办 报修状态
	DTO_FIELD(String, state);
	DTO_FIELD_INFO(state) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairdone.repair-done.field.state");
	}
	// 报修已办 操作
	DTO_FIELD(String, operation);
	DTO_FIELD_INFO(operation) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairdone.repair-done.field.operation");
	}
};

// 报修已办分页传输对象
class RepairDonePageDTO : public PageDTO<RepairDoneDTO::Wrapper>
{
	DTO_INIT(RepairDonePageDTO, PageDTO<RepairDoneDTO::Wrapper>);
};
#include OATPP_CODEGEN_END(DTO)
#endif // ! _REPAIRDONE_DTO_