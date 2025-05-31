#include "stdafx.h"
#include "ExRmremindersService.h"
#include "../../dao/arrears_reminders/ExRmremindersDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

//SamplePageDTO::Wrapper ExRmremindersService::listAll(const ExRemindersRmoveQuery::Wrapper& query)
//{
//	// 构建返回对象
//	auto pages = CombineExRmremindersDTO::createShared();
//	pages->pageIndex = query->pageIndex;
//	pages->pageSize = query->pageSize;
//
//	// 查询数据总条数
//	ExRmremindersDAO dao;
//	uint64_t count = dao.count(query);
//	if (count <= 0)
//	{
//		return pages;
//	}
//
//	// 分页查询数据
//	pages->total = count;
//	pages->calcPages();
//	list<ExRmremindersDO> result = dao.selectWithPage(query);
//	// 将DO转换成DTO
//	for (ExRmremindersDO sub : result)
//	{
//		auto dto = ExRmremindersDAO::createShared();
//		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, id, Id, name, Name, sex, Sex, age, Age);
//		pages->addData(dto);
//	}
//	return pages;
//}

ExRmremindersDTO::Wrapper ExRmremindersService::getByCallable_way(std::string callable_way)
{
	// 查询数据
	ExRmremindersDAO dao;
	auto res = dao.selectByCallable_way(callable_way);

	// 没有查询到数据
	if (!res)
		return nullptr;

	// 查询到数据转换成DTO
	auto dto = ExRmremindersDTO::createShared();
	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res, ofc_id, Ofc_id, owner_name, Owner_name, payer_obj_name, Payer_obj_name, fee_name, Fee_name, amountd_owed, Amountd_owed, start_time, Start_time, end_time, End_time, callable_way, Callable_way, staff_name, Staff_name, state, State, remark, Remark, create_time, Create_time);
	return dto;
}

ExRmremindersDTO::Wrapper ExRmremindersService::getByFee_name(std::string fee_name)
{
	// 查询数据
	ExRmremindersDAO dao;
	auto res = dao.selectByFee_name(fee_name);

	// 没有查询到数据
	if (!res)
		return nullptr;

	// 查询到数据转换成DTO
	auto dto = ExRmremindersDTO::createShared();
	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res, ofc_id, Ofc_id, owner_name, Owner_name, payer_obj_name, Payer_obj_name, fee_name, Fee_name, amountd_owed, Amountd_owed, start_time, Start_time, end_time, End_time, callable_way, Callable_way, staff_name, Staff_name, state, State, remark, Remark, create_time, Create_time);
	return dto;
}

ExRmremindersDTO::Wrapper ExRmremindersService::getByPayer_obj_name(std::string payer_obj_name)
{
	// 查询数据
	ExRmremindersDAO dao;
	auto res = dao.selectByPayer_obj_name(payer_obj_name);

	// 没有查询到数据
	if (!res)
		return nullptr;

	// 查询到数据转换成DTO
	auto dto = ExRmremindersDTO::createShared();
	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res, ofc_id, Ofc_id, owner_name, Owner_name, payer_obj_name, Payer_obj_name, fee_name, Fee_name, amountd_owed, Amountd_owed, start_time, Start_time, end_time, End_time, callable_way, Callable_way, staff_name, Staff_name, state, State, remark, Remark, create_time, Create_time);
	return dto;
}

ExRmremindersDTO::Wrapper ExRmremindersService::getByStart_time(std::string start_time)
{
	// 查询数据
	ExRmremindersDAO dao;
	auto res = dao.selectByStart_time(start_time);

	// 没有查询到数据
	if (!res)
		return nullptr;

	// 查询到数据转换成DTO
	auto dto = ExRmremindersDTO::createShared();
	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res, ofc_id, Ofc_id, owner_name, Owner_name, payer_obj_name, Payer_obj_name, fee_name, Fee_name, amountd_owed, Amountd_owed, start_time, Start_time, end_time, End_time, callable_way, Callable_way, staff_name, Staff_name, state, State, remark, Remark, create_time, Create_time);
	return dto;
}

ExRmremindersDTO::Wrapper ExRmremindersService::getByEnd_time(std::string end_time)
{
	// 查询数据
	ExRmremindersDAO dao;
	auto res = dao.selectByEnd_time(end_time);

	// 没有查询到数据
	if (!res)
		return nullptr;

	// 查询到数据转换成DTO
	auto dto = ExRmremindersDTO::createShared();
	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res, ofc_id, Ofc_id, owner_name, Owner_name, payer_obj_name, Payer_obj_name, fee_name, Fee_name, amountd_owed, Amountd_owed, start_time, Start_time, end_time, End_time, callable_way, Callable_way, staff_name, Staff_name, state, State, remark, Remark, create_time, Create_time);
	return dto;
}



//std::string SampleService::saveData(const SampleAddDTO::Wrapper& dto)
//{
//	// 组装DO数据
//	SampleDO data;
//	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Name, name, Sex, sex, Age, age);
//	// 生成ID
//	UuidFacade uf;
//	data.setId(uf.genUuid());
//	// 设置创建人
//	data.setCreateBy(dto->getPayload()->getUsername());
//	// 设置创建时间
//	data.setCreateTime(SimpleDateTimeFormat::format());
//	// 执行数据添加
//	SampleDAO dao;
//	return dao.insert(data) == 1 ? data.getId() : "";
//}
//
//bool SampleService::updateData(const SampleDTO::Wrapper& dto)
//{
//	// 组装DO数据
//	SampleDO data;
//	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Name, name, Sex, sex, Age, age, Id, id);
//	// 设置修改人
//	data.setUpdateBy(dto->getPayload()->getUsername());
//	// 设置修改时间
//	data.setUpdateTime(SimpleDateTimeFormat::format());
//	// 执行数据修改
//	SampleDAO dao;
//	return dao.update(data) == 1;
//}

bool ExRmremindersService::removeData(const oatpp::List<oatpp::String>& ofc_id)
{
	ExRmremindersDAO dao;
	// 开启事务
	dao.getSqlSession()->beginTransaction();
	// 循环删除
	int rows = 0;
	for (auto one : *ofc_id.get())
	{
		rows += dao.deleteByOfc_id(one.getValue({}));
	}
	// 判断是否全部删除成功
	if (rows == ofc_id->size()) {
		// 提交事务
		dao.getSqlSession()->commitTransaction();
		return true;
	}
	// 回滚事务
	dao.getSqlSession()->rollbackTransaction();
	return false;
}
