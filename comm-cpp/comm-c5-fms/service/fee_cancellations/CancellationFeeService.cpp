#include "stdafx.h"
#include "CancellationFeeService.h"
#include"../../dao/fee_cancellations/CancellationFeeDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"
CancellationFeePageDTO::Wrapper CancellationFeeService::listAll(const CancellationFeeQuery::Wrapper& query)
{
	//构建返回对象
	auto pages = CancellationFeePageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;
	// 查询数据总条数
	CancellationFeeDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}
	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<CancellationFeeDO> result = dao.selectWithPage(query);
	for (CancellationFeeDO sub : result)
	{
		auto dto = CancellationFeeDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, batchId, BatchId, communityId, CommunityId, createUserId, CreateUserId, createUserName, CreateUserName, createTime, CreateTime, statusCd, StatusCd, state, State, msg, Msg, remark, Remark);
		pages->addData(dto);
	}
	return pages;
}
