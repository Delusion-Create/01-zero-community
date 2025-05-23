#include "stdafx.h"
#include "UnitService.h"
#include "../../dao/unit/UnitDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

UnitPageDTO::Wrapper UnitService::getUnit(const UnitQuery::Wrapper& query)
{
	auto pages = UnitPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	UnitDAO dao;
	uint64_t count = dao.count(query);
	pages->total = count;
	pages->calcPages();
	list<UnitDO> result = dao.selectByQuery(query);
	for (UnitDO sub : result)
	{
		auto dto = UnitDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, unit_num, Unit_num, layer_count, Layer_count, lift, Lift, remark, Remark, unit_area, Unit_area);
		pages->addData(dto);
	}
	return pages;
}
UnitDTO::Wrapper UnitService::getName(const string& floor_id)
{
	return nullptr;
}