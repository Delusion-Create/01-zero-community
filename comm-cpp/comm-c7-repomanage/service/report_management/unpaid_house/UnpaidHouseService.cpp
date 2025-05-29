#include "stdafx.h"
#include "UnpaidHouseService.h"
#include "dao/report_management/unpaid_house/UnpaidHouseDAO.h"
#include "../../../domain/do/unpaid_house/UnpaidHouseDO.h"



UnpaidHousePageDTO::Wrapper UnpaidHouseService::listAll(const UnpaidHouseQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = UnpaidHousePageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 查询数据总条数
	UnpaidHouseDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}

	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<UnpaidHouseDO> result = dao.selectWithPage(query);
	// 将DO转换成DTO
	for (UnpaidHouseDO sub : result)
	{
		auto dto = UnpaidHouseDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, roomId, RoomId, floorNum, FloorNum, unitNum, UnitNum, roomNum, RoomNum, ownerId, OwnerId, ownerName, OwnerName, link, Link);
		pages->addData(dto);
	}
	return pages;
}
