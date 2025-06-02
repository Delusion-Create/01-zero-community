#include "stdafx.h"
#include "../comm-c3-venuereservations/dao/VenueReservationMgrDAO.h"
#include "../comm-c3-venuereservations/service/VenueReservationMgrService.h"
#include "id/UuidFacade.h"
#include "id/SnowFlake.h"
#include "SimpleDateTimeFormat.h"
#include "algorithm"
//service层实现
VenueReservationMgrPageDTO::Wrapper VenueReservationMgrService::listAll(const VenueReservationMgrQuery::Wrapper& query)
{

	// 构建返回对象
	auto pages = VenueReservationMgrPageDTO::createShared();
	
	VenueReservationMgrDAO dao;
	

	list<VenueReservationMgrDO> result = dao.selectWithPage(query);
	// 将DO转换成DTO
	for (VenueReservationMgrDO sub : result)
	{
		auto dto = VenueReservationMgrDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, venueName, VenueName);
		pages->addData(dto);
	}
	return pages;
}


