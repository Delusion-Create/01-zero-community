//#include "stdafx.h"
//#include "MemberService.h"
//#include "../../dao/member/MemberDAO.h"
//#include "id/UuidFacade.h"
//#include "SimpleDateTimeFormat.h"
//
//MemberPageDTO::Wrapper MemberService::listAll(const MemberQuery::Wrapper& query)
//{
//	// 构建返回对象
//	auto pages = MemberPageDTO::createShared();
//	pages->pageIndex = query->pageIndex;
//	pages->pageSize = query->pageSize;
//
//	// 查询数据总条数
//	MemberDAO dao;
//	uint64_t count = dao.count(query);
//	if (count <= 0)
//	{
//		return pages;
//	}
//
//	// 分页查询数据
//	pages->total = count;
//	pages->calcPages();
//	list<MemberDO> result = dao.selectWithPage(query);
//	// 将DO转换成DTO
//	for (MemberDO sub : result)
//	{
//		auto dto = MemberDTO::createShared();
//		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, id, Id, name, Name, sex, Sex, age, Age);
//		pages->addData(dto);
//	}
//	return pages;
//}
//
//MemberDTO::Wrapper MemberService::getById(std::string id)
//{
//	// 查询数据
//	MemberDAO dao;
//	auto res = dao.selectById(id);
//
//	// 没有查询到数据
//	if (!res)
//		return nullptr;
//
//	// 查询到数据转换成DTO
//	auto dto = MemberDTO::createShared();
//	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res, id, Id, name, Name, sex, Sex, age, Age);
//	return dto;
//}
//
//std::string MemberService::saveData(const MemberAddDTO::Wrapper& dto)
//{
//	// 组装DO数据
//	MemberDO data;
//	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Name, name, Sex, sex, Age, age);
//	// 生成ID
//	UuidFacade uf;
//	data.setId(uf.genUuid());
//	// 设置创建人
//	data.setCreateBy(dto->getPayload()->getUsername());
//	// 设置创建时间
//	data.setCreateTime(SimpleDateTimeFormat::format());
//	// 执行数据添加
//	MemberDAO dao;
//	return dao.insert(data) == 1 ? data.getId() : "";
//}
//
//bool MemberService::updateData(const MemberDTO::Wrapper& dto)
//{
//	// 组装DO数据
//	MemberDO data;
//	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, Name, name, Sex, sex, Age, age, Id, id);
//	// 设置修改人
//	data.setUpdateBy(dto->getPayload()->getUsername());
//	// 设置修改时间
//	data.setUpdateTime(SimpleDateTimeFormat::format());
//	// 执行数据修改
//	MemberDAO dao;
//	return dao.update(data) == 1;
//}
//
//bool MemberService::removeData(const oatpp::List<oatpp::String>& ids)
//{
//	MemberDAO dao;
//	// 开启事务
//	dao.getSqlSession()->beginTransaction();
//	// 循环删除
//	int rows = 0;
//	for (auto one : *ids.get())
//	{
//		rows += dao.deleteById(one.getValue({}));
//	}
//	// 判断是否全部删除成功
//	if (rows == ids->size()) {
//		// 提交事务
//		dao.getSqlSession()->commitTransaction();
//		return true;
//	}
//	// 回滚事务
//	dao.getSqlSession()->rollbackTransaction();
//	return false;
//}
