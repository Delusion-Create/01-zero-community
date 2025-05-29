#include "stdafx.h"
#include "RepairReturnService.h"
#include "../../dao/repair-return/RepairReturnDAO.h" 
#include "id/UuidFacade.h"
#include "id/SnowFlake.h"
#include "SimpleDateTimeFormat.h"

RepairReturnPageDTO::Wrapper RepairReturnService::listAll(const RepairReturnQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = RepairReturnPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 查询数据总条数
	RepairReturnDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}

	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<RepairReturnDO> result = dao.selectWithPage(query);
	// 将DO转换成DTO
	for (RepairReturnDO sub : result)
	{
		auto dto = RepairReturnDTO::createShared();
		//查询结果字段
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, setting_id, SettingId, repair_obj_name, RepairObjName, repair_type, RepairType,
			repair_name, RepairName, tel, Tel, appointment_time, AppointmentTime, state, State);
		pages->addData(dto);
	}
	return pages;
}

//添加数据--持久化保存到数据库
std::string RepairReturnService::saveData(const RepairReturnAddDTO::Wrapper& dto)
{
	//雪花算法
	SnowFlake sf(1, 1);
	// 组装DO数据
	RepairReturnDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, CommunityId, community_id, VisitPersonName, visit_person_name, VisitType, visit_type, Context, context);
	// 生成工单编码ID
	//UuidFacade uf;
	//data.setRepairId(uf.genUuid());
	//SnowFlake sf(8,2);
	data.setRepairId(std::to_string(sf.nextId()));
	data.setVisitId(std::to_string(sf.nextId()));
	data.setVisitPersonId(std::to_string(sf.nextId()));
	data.setCreateTime(SimpleDateTimeFormat::format());
	data.setStatusCd("0");
	// 设置创建人
	//data.setRepairName(dto->getPayload()->getUsername());
	// 设置创建时间
	//data.setCreateTime(SimpleDateTimeFormat::format());
	// 执行数据添加
	RepairReturnDAO dao;
	return dao.insert(data) == 1 ? data.getRepairId() : "";
}

bool RepairReturnService::updateData(const RepairReturnDTO::Wrapper& dto)
{
	// 组装DO数据
	RepairReturnDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, SettingId, setting_id, RepairObjName, repair_obj_name, RepairType, repair_type,
		RepairName, repair_name, Tel, tel, AppointmentTime, appointment_time, State, state);
	// 设置修改人
	//data.setRepairName(dto->getPayload()->getUsername());
	// 设置修改时间
	//data.setCreateTime(SimpleDateTimeFormat::format());
	// 执行数据修改
	RepairReturnDAO dao;
	return dao.update(data) == 1;
}