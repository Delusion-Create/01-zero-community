#include "stdafx.h"
#include "InspectionPointStatisticService.h"
#include "dao/report_management/inspection_report/InspectionPointStatisticDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"
#include<list>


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
	
	for (const InspectionPointStatisticDO &sub : result)
	{
		unordered_set<std::string>se;
		auto dto = InspectionPointStatisticDTO::createShared();
		auto staff_dto = MaintenanceMasterDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, inspectionPointName,InspectionPointName);
		for (const InspectionPointStatisticDO &sub_ : result)
		{
			if (sub_.getInspectionPointName() != sub.getInspectionPointName())
				continue;
			std::string sN = sub_.getStaffName();
			if(se.find(sN)==se.end())//未找到姓名的职工
			{
				auto staff_dto = MaintenanceMasterDTO::createShared();
				ZO_STAR_DOMAIN_DO_TO_DTO(staff_dto, sub_, staffName, StaffName, inspectEd, InspectEd, unInspection, UnInspection);
				dto->staffs->push_back(staff_dto);
				se.insert(sN);
			}
		}
		pages->addData(dto);
	}
	return pages;
}

std::list<InspectionPointStatisticDO> InspectionPointStatisticService::listAllExport()
{
	InspectionPointStatisticDAO dao;
	return dao.listAllDO();
}
