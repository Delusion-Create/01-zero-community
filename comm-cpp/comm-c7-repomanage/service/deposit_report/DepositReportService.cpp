#include "stdafx.h"
#include "DepositReportService.h"
#include "../dao/deposit_report/DepositReportDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

DepositReportPageDTO::Wrapper DepositReportService::listAll(const DepositReportQuery::Wrapper& query)
{
    // 构建返回对象
    auto pages = DepositReportPageDTO::createShared();
    pages->pageIndex = query->pageIndex;
    pages->pageSize = query->pageSize;

    // 查询数据总条数
    DeposiReportDAO dao;
    uint64_t count = dao.count(query);
    if (count <= 0)
    {
        return pages;
    }

    // 分页查询数据
    pages->total = count;
    pages->calcPages();
    list<DepositReportDO> result = dao.selectWithPage(query);
    // 将DO转换成DTO
    for (DepositReportDO sub : result)
    {
        auto dto = DepositReportDTO::createShared();
        ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, id, Id, name, Name, sex, Sex, age, Age);
        pages->addData(dto);
    }
    return pages;
}

DepositReportPageDTO::Wrapper DepositReportService::listByCommunityId(const oatpp::String& community_id)
{
	// 构建返回对象
	auto pages = DepositReportPageDTO::createShared();
	pages->pageIndex = 1;
	pages->pageSize = 1000; // 导出时设置较大的页面大小

	// 查询数据总条数
	DepositReportDAO dao;
	uint64_t count = dao.countByCommunityId(community_id);
	if (count <= 0)
	{
		return pages;
	}

	// 查询数据
	pages->total = count;
	pages->calcPages();
	list<DepositReportDO> result = dao.selectByCommunityId(community_id);
	// 将DO转换成DTO
	for (DepositReportDO sub : result)
	{
		auto dto = DepositReportDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, id, Id, depositReport_number, DepositReport_number, depositReport_group_number, DepositReport_group_number, depositReport_option_title, DepositReport_option_title);
		pages->addData(dto);
	}
	return pages;
}