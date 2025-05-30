#include "stdafx.h"
#include "OwnerPaymentService.h"
#include "../../../domain/do/owner_payment/ownerPaymentDO.h"
#include "../../../dao/report_management/owner_payment/OwnerPaymentDAO.h"


OwnerPaymentPageDTO::Wrapper OwnerPaymentService::listOwnerPayment(const OwnerPaymentQuery::Wrapper& query)
{

	// 构建返回对象
	auto pages = OwnerPaymentPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;
	
	// 查询数据总条数
	OwnerPaymentDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}
	// 分页查询数据
	pages->total = count;
		pages->calcPages();
		list<OwnerPaymentDO> result = dao.selectWithPage(query);
		// 将DO转换成DTO
		for (OwnerPaymentDO sub : result)
		{
			auto dto = OwnerPaymentDetailDTO::createShared();  // 下面展开
			ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, ownerName, OwnerName, roomName, RoomName, configId, ConfigId,
				pfMonth, PfMonth, totalAmount, TotalAmount, receivableAmount, ReceivableAmount, receivedAmount, ReceivedAmount);
			pages->addData(dto);
		}
		return pages;
	
	//return OwnerPaymentPageDTO::Wrapper();
}

