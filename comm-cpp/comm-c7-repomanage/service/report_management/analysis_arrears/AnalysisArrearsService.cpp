#include "stdafx.h"
#include "AnalysisArrearsService.h"
#include "../../../dao/report_management/analysis_arrears/AnalysisArrearsDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

AnalysisArrearsBasicListPageDTO::Wrapper AnalysisArrearsService::listAllBasic(const AnalysisArrearsQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = AnalysisArrearsBasicListPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 查询数据总条数
	AnalysisArrearsDAO dao;
	uint64_t count = dao.countBasic(query);
	cout << count << endl;
	if (count <= 0)
	{
		return pages;
	}

	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<AnalysisArrearsDO> result = dao.selectBasicWithPage(query);
	// 将DO转换成DTO
	for (AnalysisArrearsDO sub : result)
	{
		auto dto = AnalysisArrearsBasicDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, buildingNum, BuildingNum, totalArrear, TotalArrear, thisYearTotalArrear, ThisYearTotalArrear, beforeTotalArrear, BeforeTotalArrear);
		pages->addData(dto);
	}
	return pages;
}
