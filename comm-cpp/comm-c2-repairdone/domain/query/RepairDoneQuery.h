#pragma once

#ifndef _REPAIRDONE_QUERY_
#define _REPAIRDONE_QUERY_

#include "../GlobalInclude.h"
#include "domain/query/PageQuery.h"
#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 报修已办分页查询对象
 */
class RepairDoneQuery :public PageQuery
{
	DTO_INIT(RepairDoneQuery, PageQuery);
	// 维修类型
	DTO_FIELD(String, maintenance_type);
	DTO_FIELD_INFO(maintenance_type) {
		info->description = ZH_WORDS_GETTER("RepairDone.field.maintenance_type");
	}
	// 报修人
	DTO_FIELD(String, repair_name);
	DTO_FIELD_INFO(repair_name) {
		info->description = ZH_WORDS_GETTER("RepairDone.field.repair_name");
	}
	// 联系方式
	DTO_FIELD(String, tel);
	DTO_FIELD_INFO(tel) {
		info->description = ZH_WORDS_GETTER("RepairDone.field.tel");
	}
	// 报修类型
	DTO_FIELD(String, repair_type);
	DTO_FIELD_INFO(repair_type) {
		info->description = ZH_WORDS_GETTER("RepairDone.field.repair_type");
	}
	// 报修状态
	DTO_FIELD(String, state);
	DTO_FIELD_INFO(state) {
		info->description = ZH_WORDS_GETTER("RepairDone.field.state");
	}
};
#include OATPP_CODEGEN_END(DTO)
#endif // !_REPAIRDONE_QUERY_
