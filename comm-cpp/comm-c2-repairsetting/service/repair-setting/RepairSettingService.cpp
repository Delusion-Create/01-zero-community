#include "stdafx.h"
#include "RepairSettingService.h"
#include "../../dao/repair-setting/RepairSettingDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

RepairSettingGetPageDTO::Wrapper RepairSettingService::listAll(const RepairSettingGetQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = RepairSettingGetPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 查询数据总条数
	RepairSettingDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}
	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<RepairSettingDO> result = dao.selectWithPage(query);
	for (RepairSettingDO sub : result)
	{
		auto dto = RepairSettingGetDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, repair_type_name, RepairTypeName, repair_setting_type, RepairSettingType, repair_way, RepairWay, public_area, PublicArea, is_show, IsShow, notify_way, NotifyWay, return_visit_flag, ReturnVisitFlag, create_time, CreateTime);
		pages->addData(dto);
	}
	return pages;
}

std::string RepairSettingService::saveData(const RepairSettingAddDTO::Wrapper& dto)
{
	// 组装DO数据
	RepairSettingDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, RepairTypeName, repair_type_name, RepairSettingType, repair_setting_type, RepairWay, repair_way, PublicArea, public_area, IsShow, is_show, NotifyWay, notify_way, ReturnVisitFlag, return_visit_flag, Remark, remark);
	// 生成setting_id(setting_id的值==repair_type==community_id)
	UuidFacade uf;
	data.setSettingId(uf.genUuid());
	data.setRepairType(uf.genUuid());
	data.setCommunityId(uf.genUuid());
	/*
		设置默认值
		b_id（默认-1）
		pay_fee_flag（默认F）
		price_scope（默认不收费）
		status_cd（默认0）
	*/
	data.setB_Id("-1");
	data.setPayFeeFlag("F");
	data.setPriceScope(ZH_WORDS_GETTER("repairsetting.repair-default.price"));
	data.setStatusCd("0");
	// 设置创建时间
	data.setCreateTime(SimpleDateTimeFormat::format());
	RepairSettingDAO dao;

	return dao.insert(data) == 1 ? data.getSettingId() : "";
}

bool RepairSettingService::updateData(const RepairSettingModifyDTO::Wrapper& dto)
{
	// 组装DO数据
	RepairSettingDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, RepairTypeName, repair_type_name, RepairSettingType, repair_setting_type, RepairWay, repair_way, PublicArea, public_area, IsShow, is_show, NotifyWay, notify_way, ReturnVisitFlag, return_visit_flag, Remark, remark);
	// 执行数据修改
	RepairSettingDAO dao;
	return dao.update(data) == 1;
}
