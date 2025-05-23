#pragma once

#ifndef _REPAIRDONE_QUERY_
#define _REPAIRDONE_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"
#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 报修已办分页查询对象
 */
class RepairDoneQuery :public PageQuery
{
	DTO_INIT(RepairDoneQuery, PageQuery);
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
	// 报修已办 报修类型
	DTO_FIELD(String, repair_type);
	DTO_FIELD_INFO(repair_type) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairdone.repair-done.field.repair-type");
	}
	// 报修已办 报修状态
	DTO_FIELD(String, state);
	DTO_FIELD_INFO(state) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairdone.repair-done.field.state");
	}
};
#include OATPP_CODEGEN_END(DTO)
#endif // !_REPAIRDONE_QUERY_
