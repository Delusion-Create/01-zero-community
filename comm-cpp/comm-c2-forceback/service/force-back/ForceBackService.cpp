#include "stdafx.h"
#include "ForceBackService.h"
#include "../../dao/force-back/ForceBackDAO.h" 
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

ForceBackPageDTO::Wrapper ForceBackService::listAll(const ForceBackQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = ForceBackPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 查询数据总条数
	ForceBackDAO dao;  
	uint64_t count = dao.count(query); 
	if (count <= 0)
	{
		return pages;
	}

	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<ForceBackDO> result = dao.selectWithPage(query); 
	// 将DO转换成DTO
	for (ForceBackDO sub : result) 
	{
		auto dto = ForceBackDTO::createShared();
		//查询结果字段
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, repair_id, RepairId, setting_id, SettingId, repair_obj_name, RepairObjName, repair_type, RepairType,
			repair_name, RepairName, tel, Tel, appointment_time, AppointmentTime, create_time, CreateTime, state, State);
		pages->addData(dto);
	}
	return pages;
}

bool ForceBackService::updateData(const ForceBackModifyDTO::Wrapper& dto)
{
	// 组装DO数据
	ForceBackDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, RepairId, repair_id, MaintenanceType, maintenance_type, RepairMaterials, repair_materials,  RepairFee, repair_fee, PayType, pay_type);
	// 设置修改人
	//data.setRepairName(dto->getPayload()->getUsername());
	// 设置修改时间
	//data.setCreateTime(SimpleDateTimeFormat::format());
	// 执行数据修改
	ForceBackDAO dao;
	return dao.update(data) == 1;
}
