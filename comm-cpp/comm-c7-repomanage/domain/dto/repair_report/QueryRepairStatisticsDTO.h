#pragma once

#ifndef _RepairStatistics_DTO_
#define _RepairStatistics_DTO_
#include "../../GlobalInclude.h"
//#include <oatpp/core/Types.hpp> 

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 获取报修统计列表
 */
class QueryRepairStatisticsListDTO : public oatpp::DTO
{
	DTO_INIT(QueryRepairStatisticsListDTO, DTO);
	API_DTO_FIELD_DEFAULT(String, public_count, ZH_WORDS_GETTER("jiusui.repair.public_count"));
	API_DTO_FIELD_DEFAULT(String, private_count, ZH_WORDS_GETTER("jiusui.repair.private_count"));
	API_DTO_FIELD_DEFAULT(String, assigned_count, ZH_WORDS_GETTER("jiusui.repair.assigned_count"));
	API_DTO_FIELD_DEFAULT(String, revisit_count, ZH_WORDS_GETTER("jiusui.repair.revisit_count"));
	API_DTO_FIELD_DEFAULT(String, unrevisit_count, ZH_WORDS_GETTER("jiusui.repair.unrevisit_count"));
	API_DTO_FIELD_DEFAULT(String, public_incomplete, ZH_WORDS_GETTER("jiusui.repair.public_incomplete"));
	API_DTO_FIELD_DEFAULT(String, private_incomplete, ZH_WORDS_GETTER("jiusui.repair.private_incomplete"));
	API_DTO_FIELD_DEFAULT(String, repair_pay, ZH_WORDS_GETTER("jiusui.repair.repair_pay"));
	API_DTO_FIELD_DEFAULT(String, repair_payed, ZH_WORDS_GETTER("jiusui.repair.repair_payed"));
	API_DTO_FIELD_DEFAULT(String, private_incomplete_average, ZH_WORDS_GETTER("jiusui.repair.private_incomplete_average"));
	API_DTO_FIELD_DEFAULT(String, public_incomplete_average, ZH_WORDS_GETTER("jiusui.repair.public_incomplete_average"));
};


/**
 * 获取报修统计列表,添加小区id标识
 */
class QueryRepairStatisticsDTO : public QueryRepairStatisticsListDTO
{
	DTO_INIT(QueryRepairStatisticsDTO, QueryRepairStatisticsListDTO);
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("jiusui.community.id"));
};


/**
 * 报修统计传输对象
 */
class QueryRepairStatisticsAllDTO : public PageDTO<QueryRepairStatisticsListDTO::Wrapper>
{
	DTO_INIT(QueryRepairStatisticsAllDTO, PageDTO<QueryRepairStatisticsListDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_RepairStatistics_DTO_