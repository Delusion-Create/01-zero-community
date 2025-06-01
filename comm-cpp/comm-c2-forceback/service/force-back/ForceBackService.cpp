#include "stdafx.h"
#include "ForceBackService.h"
#include "../../dao/force-back/ForceBackDAO.h" 
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"
//多表联查 r_repair_pool表、r_repair_setting表、t_dict表 
ForceBackPageDTO::Wrapper ForceBackService::ForceBack_listAll(const ForceBackQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = ForceBackPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 查询数据总条数
	ForceBackDAO dao;  
	uint64_t count = dao.ForceBack_count(query); 
	if (count <= 0)
	{
		return pages;
	}

	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<ForceBackDO> result = dao.ForceBack_selectWithPage(query); 
	// 将DO转换成DTO
	for (ForceBackDO sub : result) 
	{
		auto dto = ForceBackDTO::createShared();
		//查询结果字段
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, repair_id, RepairId,  repair_obj_name, RepairObjName, repair_type, RepairType, repair_type_detail, RepairTypeDetail,
			repair_name, RepairName, tel, Tel, appointment_time, AppointmentTime, create_time, CreateTime, state, State, state_detail, StateDetail);
		pages->addData(dto);
	}
	return pages;
}
//r_repair_pool表 数据更新
bool ForceBackService::ForceBack_updateData(const ForceBackModifyDTO::Wrapper& dto)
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
	return dao.ForceBack_update(data) == 1;
}
