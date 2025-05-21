#pragma once
#ifndef _REPAIRRETURNQUERY_H_
#define _REPAIRRETURNQUERY_H_
#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"
#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 定义一个报修回访的数据传输模型
 */
class RepairReturnQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(RepairReturnQuery, PageQuery);
	// 工单编码
	API_DTO_FIELD_DEFAULT(String, setting_id, ZH_WORDS_GETTER("repairreturn.setting_id"));
	// 报修类型 
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairreturn.repair_type_name"));
	// 报修人
	API_DTO_FIELD_DEFAULT(String, repair_name, ZH_WORDS_GETTER("repairreturn.repair_name"));
	// 联系方式
	API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("repairreturn.tel"));
	// 回访状态
	API_DTO_FIELD_DEFAULT(String, return_visit_flag, ZH_WORDS_GETTER("repairreturn.return_visit_flag"));
};
#include OATPP_CODEGEN_END(DTO)
#endif // !_REPAIRRETURNQUERY_H_
