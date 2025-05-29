#include "PayRemainBuService.h"
#include "stdafx.h"
// 分页查询所有数据
PayRemainBuPageDTO::Wrapper PayRemainBuService::listALL(const PayRemainBuQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = PayRemainBuPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 查询数据总条数
	PayRemainBuDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}
	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<PayRemainBuDO> result = dao.selectWithPage(query);
	// 将DO转换成DTO
	for (PayRemainBuDO sub : result)
	{
		auto dto = PayRemainBuDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, ofc_id, Ofc_Id);
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, owner_name, Owner_Name);
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, payer_obj_name, Payer_Obj_Name);
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, fee_name, Fee_Name);
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, amountd_owed, Amountd_Owed);
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, start_time, Start_Time);
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, callable_way, Callable_Way);
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, staff_name, Staff_Name);
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, state, State);
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, remark, Remark);
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, create_time, Create_Time);
		pages->addData(dto);
	}
	return pages;
}