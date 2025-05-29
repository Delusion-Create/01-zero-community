#pragma once
#ifndef _REPAIRSTATISTICS_SERVICE_
#define _REPAIRSTATISTICS_SERVICE_
#include "../../../domain/query/repair_report/RepairStatisticsQuery.h"
#include "../../../domain/vo/repair_report/RepairStatisticsVO.h"
#include "../../../domain/dto/repair_report/RepairStatisticsDTO.h"
#include "../../../domain/do/repair_report/RepairstatisticsDO.h"


/**
  报修统计报表相关实现
*/
//class RepairStatisticsService
//{
//public:
	// 查询报修统计报表
//	QueryRepairStatisticsDTO::Wrapper countRepairStatistics(const QueryRepairStatisticsQuery::Wrapper& query);

//};

class RepairStatisticsService {
public:
	// 获取报修统计数据
	std::list<RepairStatisticsDO> countRepairStatistics(const std::string& communityId);
};

#endif // !_REPAIRSTATISTICS_SERVICE_

