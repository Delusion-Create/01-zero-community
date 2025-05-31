#include "stdafx.h"
#include "RepairToDoService.h"
#include "../../dao/repair-todo/RepairToDoDAO.h"
#include "id/SnowFlake.h"
#include "SimpleDateTimeFormat.h"
#include <string>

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
		else if (sub.getState() == "2001") dto->state_detail = ZH_WORDS_GETTER("repairtodo.query.state-2001");

		pages->addData(dto);
	}
	return pages;
}

RepairToDoQueryAllRepairTypePageDTO::Wrapper RepairToDoService::listAllRepairType(const RepairToDoRepairTypeQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = RepairToDoQueryAllRepairTypePageDTO::createShared();
	RepairToDoDAO dao;

	list<RepairToDoDO> result = dao.selectAllRepairType(query);
	// 将DO转换成DTO
	for (RepairToDoDO sub : result)
	{
		auto dto = RepairToDoQueryAllRepairTypeDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, repair_type_name, RepairTypeName);
		pages->addData(dto);
	}
	return pages;
}

RepairToDoQueryAllStaffPageDTO::Wrapper RepairToDoService::listAllStaffByStaffType(const RepairToDoStaffNameQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = RepairToDoQueryAllStaffPageDTO::createShared();
	RepairToDoDAO dao;
	list<RepairToDoDO> result = dao.selectAllStaffByRepairType(query);
	// 将DO转换成DTO
	for (RepairToDoDO sub : result)
	{
		auto dto = RepairToDoQueryAllStaffDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub,staff_name,StaffName);
		pages->addData(dto);
	}
	return pages;
}


//转单操作
bool RepairToDoService::ModifyDataToTransferBill(const RepairToDoUpdateDTO::Wrapper& dto)
{
	// 组装修改DO数据
	RepairToDoDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Context, context, RuStaffName, staff_name,RepairId,repair_id);
	// 执行数据查询和修改
	RepairToDoDAO dao;
	// 通过repair_id查询r_repair_user表中数据
	auto select_data = dao.selectByRepairId(data.getRepairId());
	// 通过staff_name查询staff_id
	auto select_staff_id = dao.selectStaffIdByStaffName(data.getRuStaffName());

	auto select_repair_pool = dao.select_repair_pool_modify(data.getRepairId());

	if (!select_data)
		return nullptr;
	data.setEndTime(SimpleDateTimeFormat::format());

	//组装新增数据
	RepairToDoDO insert_data, insert_data1,insert_data2;



	/*
		insert_data:新增字段类型
		设置上一节点处理员工
		设置上一节点处理员工名称
		设置上一节点处理ID
		设置小区ID
		设置创建时间
		设置开始时间
		设置事件类型
		设置员工处理状态
		设置报修派单ID
		设置业务ID
		设置数据状态ID
		设置当前处理员工ID
		设置当前处理员工姓名
	*/
	insert_data.setPreStaffId(select_data->getRuStaffId());
	insert_data.setPreStaffName(select_data->getRuStaffName());
	insert_data.setPreRuId(select_data->getRuId());
	insert_data.setCommunityId(select_data->getCommunityId());
	insert_data.setCreateTime(SimpleDateTimeFormat::format());
	insert_data.setStartTime(SimpleDateTimeFormat::format());
	insert_data.setRepairEvent("auditUser");
	insert_data.setRuState("10001");
	SnowFlake snowFlake(1,1);
	insert_data.setRuId(to_string(snowFlake.nextId()));
	insert_data.setRepairId(data.getRepairId());
	insert_data.setBId(to_string(snowFlake.nextId()));
	insert_data.setRuStatusCd("0");
	insert_data.setRuStaffId(select_staff_id->getRuStaffId());	    //还要再查询
	insert_data.setRuStaffName(data.getRuStaffName());
	insert_data1.setRuId(select_data->getRuId());
	insert_data1.setRepairId(data.getRepairId());
	insert_data1.setBId(select_data->getBId());
	insert_data1.setCommunityId(select_data->getCommunityId());
	insert_data1.setCreateTime(SimpleDateTimeFormat::format());
	insert_data1.setContext(data.getContext());
	insert_data1.setRuStaffId(select_data->getRuStaffId());
	insert_data1.setRuStaffName(select_data->getRuStaffName());
	insert_data1.setPreStaffId(select_data->getPreStaffId());
	insert_data1.setPreStaffName(select_data->getPreStaffName());
	insert_data1.setStartTime(select_data->getStartTime());
	insert_data1.setEndTime(SimpleDateTimeFormat::format());
	insert_data1.setPreRuId(select_data->getPreRuId());

	insert_data2.setRepairId(data.getRepairId());
	insert_data2.setBId(to_string(snowFlake.nextId()));
	insert_data2.setCommunityId(select_repair_pool->getCommunityId());
	insert_data2.setRepairType(select_repair_pool->getRepairType());
	insert_data2.setRepairName(select_repair_pool->getRepairName());
	insert_data2.setTel(select_repair_pool->getTel());
	insert_data2.setAppointmentTime(select_repair_pool->getAppointmentTime());
	insert_data2.setContext(select_repair_pool->getContext());
	insert_data2.setCreateTime(SimpleDateTimeFormat::format());
	insert_data2.setState(select_repair_pool->getState());
	insert_data2.setOperate("DEL");
	insert_data2.setRepairObjType(select_repair_pool->getRepairObjType());
	insert_data2.setRepairObjId(select_repair_pool->getRepairObjId());
	insert_data2.setRepairObjName(select_repair_pool->getRepairObjName());
	insert_data2.setMaintenanceType(select_repair_pool->getMaintenanceType());
	insert_data2.setRepairChannel(select_repair_pool->getRepairChannel());
	insert_data2.setRepairMaterials(select_repair_pool->getRepairMaterials());
	insert_data2.setRepairFee(select_repair_pool->getRepairFee());
	insert_data2.setPayType(select_repair_pool->getPayType());
	dao.insert_business_repair_user1_modify(insert_data1);
	dao.insert_business_repair_pool_modify(insert_data2);
	insert_data2.setState("1300");
	insert_data2.setOperate("ADD");
	insert_data1.setRuId(to_string(snowFlake.nextId()));
	dao.update_repair_pool_modify(data);
	return 	dao.insert_business_repair_pool_modify(insert_data2)  &&dao.insert_business_repair_user2_modify(insert_data)==1  && dao.update_repair_user_modify(data) == 1 && dao.insert_repair_user_modify(insert_data) == 1;
}

//暂停操作
bool RepairToDoService::ModifyDataToSuspend(const RepairToDoUpdateToSuspendDTO::Wrapper& dto)
{
	// 组装修改DO数据
	RepairToDoDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Context, context, RepairId, repair_id);
	// 执行数据查询和修改
	RepairToDoDAO dao;
	// 通过repair_id查询r_repair_user表中数据
	auto select_data = dao.selectByRepairId(data.getRepairId());
	
	auto select_repair_pool = dao.select_repair_pool_modify(data.getRepairId());

	if (!select_data)
		return nullptr;
	data.setEndTime(SimpleDateTimeFormat::format());

	//组装新增数据
	RepairToDoDO insert_data, insert_data1, insert_data2;
	SnowFlake snowFlake(1, 1);
	insert_data.setRuId(to_string(snowFlake.nextId()));
	insert_data.setRepairId(data.getRepairId());
	insert_data.setCommunityId(select_data->getCommunityId());
	insert_data.setBId(to_string(snowFlake.nextId()));
	insert_data.setContext(data.getContext());
	insert_data.setRuStaffId(select_data->getRuStaffId());
	insert_data.setRuStaffName(select_data->getRuStaffName());

	insert_data.setPreStaffId(select_data->getRuStaffId());
	insert_data.setPreStaffName(select_data->getRuStaffName());
	insert_data.setPreRuId(select_data->getPreRuId());

	insert_data.setCreateTime(SimpleDateTimeFormat::format());
	insert_data.setStartTime(SimpleDateTimeFormat::format());
	insert_data.setEndTime(SimpleDateTimeFormat::format());

	insert_data1.setRuId(select_data->getRuId());
	insert_data1.setRepairId(data.getRepairId());
	insert_data1.setBId(select_data->getBId());
	insert_data1.setCommunityId(select_data->getCommunityId());
	insert_data1.setCreateTime(SimpleDateTimeFormat::format());
	insert_data1.setContext(data.getContext());
	insert_data1.setOperate("ADD");
	insert_data1.setRuStaffId(select_data->getRuStaffId());
	insert_data1.setRuStaffName(select_data->getRuStaffName());
	insert_data1.setPreStaffId(select_data->getPreStaffId());
	insert_data1.setPreStaffName(select_data->getPreStaffName());
	insert_data1.setStartTime(select_data->getStartTime());
	insert_data1.setEndTime(SimpleDateTimeFormat::format());
	insert_data1.setRepairEvent("auditUser");
	insert_data1.setPreRuId(select_data->getPreRuId());

	insert_data2.setRepairId(data.getRepairId());
	insert_data2.setBId(to_string(snowFlake.nextId()));
	insert_data2.setCommunityId(select_repair_pool->getCommunityId());
	insert_data2.setRepairType(select_repair_pool->getRepairType());
	insert_data2.setRepairName(select_repair_pool->getRepairName());
	insert_data2.setTel(select_repair_pool->getTel());
	insert_data2.setAppointmentTime(select_repair_pool->getAppointmentTime());
	insert_data2.setContext(select_repair_pool->getContext());
	insert_data2.setCreateTime(SimpleDateTimeFormat::format());
	insert_data2.setState(select_repair_pool->getState());
	insert_data2.setOperate("DEL");
	insert_data2.setRepairObjType(select_repair_pool->getRepairObjType());
	insert_data2.setRepairObjId(select_repair_pool->getRepairObjId());
	insert_data2.setRepairObjName(select_repair_pool->getRepairObjName());
	insert_data2.setMaintenanceType(select_repair_pool->getMaintenanceType());
	insert_data2.setRepairChannel(select_repair_pool->getRepairChannel());
	insert_data2.setRepairMaterials(select_repair_pool->getRepairMaterials());
	insert_data2.setRepairFee(select_repair_pool->getRepairFee());
	insert_data2.setPayType(select_repair_pool->getPayType());

	dao.insert_business_repair_user_suspend(insert_data1);
	dao.insert_business_repair_pool_suspend(insert_data2);

	insert_data1.setRuId(to_string(snowFlake.nextId()));
	insert_data1.setState("10001");
	insert_data1.setContext("");
	insert_data1.setEndTime("");
	insert_data2.setOperate("ADD");

	dao.update_repair_pool_suspend(data);
	dao.insert_business_repair_user_suspend(insert_data1);
	dao.insert_business_repair_pool_suspend(insert_data2);
	return dao.insert_repair_user_suspend(insert_data) == 1;
}

bool RepairToDoService::ModifyDataToRemove(const RepairToDoUpdateToRemoveDTO::Wrapper& dto)
{
	// 组装修改DO数据
	RepairToDoDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Context, context, RepairId, repair_id);
	// 执行数据查询和修改
	RepairToDoDAO dao;
	// 通过repair_id查询r_repair_user表中数据
	auto select_data = dao.selectRemoveData(data.getRepairId());
	// 通过staff_name查询staff_id
	auto select_staff_id = dao.selectStaffIdByStaffName(data.getRuStaffName());
	if (!select_data || select_data->getPreStaffId() == "-1")
		return nullptr;
	data.setEndTime(SimpleDateTimeFormat::format());

	//组装新增数据
	RepairToDoDO insert_data;
	SnowFlake snowFlake(1, 1);
	insert_data.setRuId(to_string(snowFlake.nextId()));
	insert_data.setBId(to_string(snowFlake.nextId()));
	insert_data.setCommunityId(select_data->getCommunityId());
	insert_data.setCreateTime(SimpleDateTimeFormat::format());
	insert_data.setStartTime(SimpleDateTimeFormat::format());
	insert_data.setRuState("10001");
	insert_data.setRuStatusCd("0");
	insert_data.setRepairId(data.getRepairId());
	insert_data.setRuStaffId(select_data->getPreStaffId());
	insert_data.setRuStaffName(select_data->getPreStaffName());
	insert_data.setPreStaffId(select_data->getRuStaffId());
	insert_data.setPreStaffName(select_data->getRuStaffName());
	insert_data.setRepairEvent("auditUser");
	insert_data.setPreRuId(select_data->getPreRuId());
	
	dao.update_repair_pool_remove(data);
	return dao.update_repair_user_remove(data) == 1 && dao.insert_repair_user_remove(insert_data) == 1;
}
