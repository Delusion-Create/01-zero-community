#include "stdafx.h"
#include "RepairToDoService.h"
#include "../../dao/repair-todo/RepairToDoDAO.h"

RepairToDoPageDTO::Wrapper RepairToDoService::listAll(const RepairToDoQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = RepairToDoPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;
	// 查询数据总条数
	RepairToDoDAO dao;
	uint64_t count = dao.count(query);
	if (count <= 0)
	{
		return pages;
	}

	// 分页查询数据
	pages->total = count;
	pages->calcPages();
	list<RepairToDoDO> result = dao.selectWithPage(query);
	// 将DO转换成DTO
	for (RepairToDoDO sub : result)
	{
		auto dto = RepairToDoQueryDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, repair_obj_name, RepairObjName, repair_type_name, RepairTypeName, repair_name, RepairName, tel, Tel, appointment_time, AppointmentTime, state,State);
		if (sub.getState() == "1100") dto->state_detail = ZH_WORDS_GETTER("repairtodo.query.state-1100");
		else if (sub.getState() == "1200") dto->state_detail = ZH_WORDS_GETTER("repairtodo.query.state-1200");
		else if (sub.getState() == "1300") dto->state_detail = ZH_WORDS_GETTER("repairtodo.query.state-1300");

		pages->addData(dto);
	}
	return pages;
}


//转单操作
bool RepairToDoService::ModifyDataToTransferBill(const RepairToDoDTO::Wrapper& dto)
{
	// 组装DO数据
	//RepairToDoDO data;
	//ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Context, context, StaffName, staff_name);
	//// 设置修改人
	//data.setUpdateBy(dto->getPayload()->getUsername());
	//// 设置修改时间
	//data.setUpdateTime(SimpleDateTimeFormat::format());
	//// 执行数据修改
	//SampleDAO dao;
	//return dao.update(data) == 1;
	return 1;
}
