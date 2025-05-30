#include "stdafx.h"
#include "InspectionPointStatisticService.h"
#include "dao/report_management/inspection_report/InspectionPointStatisticDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"


InspectionPointStatisticPageDTO::Wrapper InspectionPointStatisticService::listAll(const InspectionPointStatisticQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = InspectionPointStatisticPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 查询数据总条数
	InspectionPointStatisticDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}

	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<InspectionPointStatisticDO> result = dao.selectWithPage(query);
	// 将DO转换成DTO
	auto staff_dto = MaintenanceMasterDTO::createShared();
	for (InspectionPointStatisticDO sub : result) 
	{
		staff_dto->staffName = sub.getStaffName();
		staff_dto->inspectEd = sub.getInspectEd();
		staff_dto->unInspection = sub.getUnInspection();

	}
	for (InspectionPointStatisticDO sub : result)
	{
		auto dto = InspectionPointStatisticDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, inspectionPointName,InspectionPointName);

		pages->addData(dto);
	}
	return pages;
}

std::list<InspectionPointStatisticDO> InspectionPointStatisticService::listAllExport()
{
	InspectionPointStatisticDAO dao;
	return dao.listAllDO();
}
