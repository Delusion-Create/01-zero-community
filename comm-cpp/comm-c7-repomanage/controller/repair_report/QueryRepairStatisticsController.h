#pragma once

#ifndef _RepairStatistics_CONTROLLER_
#define _RepairStatistics_CONTROLLER_

#include "domain/GlobalInclude.h"
#include "domain/vo/BaseJsonVO.h"
#include "domain/vo/repair_report/QueryRepairStatisticsVO.h"
#include "domain/query/repair_report/QueryRepairStatisticsQuery.h"
#include "domain/dto/repair_report/QueryRepairStatisticsDTO.h"
//#include <oatpp/core/Types.hpp> 

// 0 定义API控制器使用宏
#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

/**
 * 获取报修统计接口
 */
class QueryRepairStatisticsController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	// 2 定义控制器访问入口
	API_ACCESS_DECLARE(QueryRepairStatisticsController);
	// 3 定义接口
public:

	// 3.1 定义报修统计接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("jiusui.repair.statistics"), queryRepairStatistic, StringJsonVO::Wrapper);
	// 3.2 定义报修统计接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/repair_report/repair_statistics", queryRepairStatistic, BODY_DTO(QueryRepairStatisticsAllDTO::Wrapper, dto), execQueryRepairStatistics(dto));


private:
	// 3.3 获取报修统计数据
	QueryRepairStatisticsVO::Wrapper execQueryRepairStatistics(const QueryRepairStatisticsQuery::Wrapper& query);

};



// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _RepairStatistics_CONTROLLER_