#include "stdafx.h"
#include "CancellationFeeService.h"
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
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, batchId, BatchId,  createUserName, CreateUserName, createTime, CreateTime, msg, Msg, state, State, remark, Remark);
		pages->addData(dto);
	}
	return pages;
}

bool CancellationFeeService::applyCancel(const CancellationFeeTransDTO::Wrapper& dto)
{
	//组装DO数据
	CancellationFeeDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto,BatchId,batchId,Msg,msg);
	//将状态设置为待审核状态
	data.setState("2007001");
	//将审核意见设置为待审核
	data.setRemark(ZH_WORDS_GETTER("cancellationfee.post.apply_state"));
	//执行数据修改
	CancellationFeeDAO dao;
	return dao.update(data) == 1;
}
