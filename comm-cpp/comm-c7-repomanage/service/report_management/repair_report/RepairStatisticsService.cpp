#include "stdafx.h"
#include "RepairStatisticsService.h"
#include "../../../domain/do/repair_report/RepairStatisticsDO.h"
#include "../../../dao/report_management/repair_report/RepairStatisticsDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"



std::list<RepairStatisticsDO> RepairStatisticsService::countRepairStatistics(const std::string& communityId) {
	RepairStatisticsDAO dao;
	return dao.getRepairStatistics(communityId);

}
/*QueryRepairStatisticsDTO::Wrapper RepairStatisticsService::countRepairStatistics(const QueryRepairStatisticsQuery::Wrapper& query)
{

	// 查询数据总条数
	SampleDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}

	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<SampleDO> result = dao.selectWithPage(query);
	// 将DO转换成DTO
	for (SampleDO sub : result)
	{
		auto dto = SampleDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, id, Id, name, Name, sex, Sex, age, Age);
		pages->addData(dto);
	}
	return pages;
}
*/

