#include "stdafx.h"
#include "listCarService.h"
#include "../../dao/selectCar/selectCarDAO.h"

CarPageDTO::Wrapper listCarService::listAll(const CarQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = CarPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	selectCarDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}
	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<CarDO> result = dao.selectWithPage(query);

	for (CarDO sub : result)
	{
		auto dto = CarDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, car_num,Car_num, member_car_num,Member_car_num,room_num,Room_num, lease_type,Lease_type,car_type,Car_type,car_color,Car_color,name,Name,num,Num, valid_time,Valid_time,state,State,remark,Remark);
		pages->addData(dto);
	}
	return pages;
}
