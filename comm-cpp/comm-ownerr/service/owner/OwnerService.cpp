
#include "stdafx.h"
#include "OwnerService.h"
#include "dao/owner/OwnerDAO.h"
#include "id/UuidFacade.h"
//#include "SimpleDateTimeFormat.h"
#include "domain/dto/owner/OwnerDTO.h"
using namespace dto;

OwnerDTO::Wrapper OwnerService::getById(std::string ownerId)
{
	// 查询数据
	OwnerDAO dao;
	auto res = dao.selectById(ownerId);

	// 没有查询到数据
	if (!res)
		return nullptr;

	// 查询到数据转换成DTO
	auto dto = OwnerDTO::createShared();
	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res, ownerId, OwnerId, name, Name, sex, Sex, age, Age, idCard, IdCard, phone, Phone);
	return dto;
}
