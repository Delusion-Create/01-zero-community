#ifndef _REVISEREPAIRSETTINGQUERY_H_
#define _REVISEREPAIRSETTINGQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个查询用户信息的数据传输模型
 */
class ReviseRepairSettingQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(ReviseRepairSettingQuery, PageQuery);
	// 类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.get.retypename"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_REVISEREPAIRSETTINGQUERY_H_