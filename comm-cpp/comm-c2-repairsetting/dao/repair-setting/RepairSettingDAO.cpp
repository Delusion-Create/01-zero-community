#include "stdafx.h"
#include "RepairSettingDAO.h"
#include <sstream>
#include "RepairSettingMapper.h"

std::string RepairSettingDAO::RepairSettingQueryBuilder(const RepairSettingGetQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	// 报修类型名称
	if (query->repair_type_name)
	{
		sqlCondition << " AND `repair_type_name`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_type_name.getValue(""));
	}
	// 派单方式 100 抢单 200 指派 300 轮训
	if (query->repair_way)
	{
		sqlCondition << " AND `repair_way`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_way.getValue(ZH_WORDS_GETTER("repairsetting.repair-default.repway")));
	}
	//// 报修类型设置
	//if (query->repair_type)
	//{
	//	sqlCondition << " AND `repair_type`=?";
	//	SQLPARAMS_PUSH(params, "s", std::string, query->repair_type.getValue("repairsetting.repair-default.setting"));
	//}

	// 报修类型设置(改一下)
	if (query->repair_setting_type)
	{
		sqlCondition << " AND `repair_setting_type`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_setting_type.getValue("200"));
	}

	//// 区域
	//if (query->community_id)
	//{
	//	sqlCondition << " AND `community_id`=?";
	//	SQLPARAMS_PUSH(params, "s", std::string, query->community_id.getValue(ZH_WORDS_GETTER("repairsetting.repair-default.id")));
	//}

	// 区域(改一下)
	if (query->public_area)
	{
		sqlCondition << " AND `public_area`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->public_area.getValue("F"));
	}

	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	if (query->visit_flag)
	{
		sqlCondition << " AND `visit_flag`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->visit_flag.getValue(ZH_WORDS_GETTER("repairsetting.repair-default.visit")));
	}

	return sqlCondition.str();
}

uint64_t RepairSettingDAO::count(const RepairSettingGetQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM r_repair_setting ";
	// 构建查询条件
	sql += RepairSettingQueryBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<RepairSettingDO> RepairSettingDAO::selectWithPage(const RepairSettingGetQuery::Wrapper& query)
{
	SqlParams params;
	// string sql = "SELECT repair_type_name,repair_way,repair_type,community_id,visit_flag FROM tt ";
	string sql = "SELECT repair_type_name,repair_way,repair_setting_type,community_id,visit_flag FROM tt ";
	// 构建查询条件
	sql += RepairSettingQueryBuilder(query, params);
	// 构建排序语句（以创建时间排序（还没搞代码）表中无修改时间）
	sql += " ORDER BY `create_time` DESC ";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);
	// 执行查询
	RepairSettingMapper mapper;
	return sqlSession->executeQuery<RepairSettingDO>(sql, mapper, params);
}

int RepairSettingDAO::insert(const RepairSettingDO& iObj)
{
	string sql = "INSERT INTO `r_repair_setting` (`setting_id`, `b_id`, `repair_type`, `repair_type_name`, `repair_way`, `community_id`, `remark`, `status_cd`, `create_time`, `public_area`, `pay_fee_flag`, `price_scope`, `return_visit_flag`, `repair_setting_type`， `is_show`，`notify_way`) VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?，?，?，?，?，?，?，?)";
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s", \
		iObj.getSettingId(), iObj.getB_Id(), iObj.getRepairType(), \
		iObj.getRepairTypeName(), iObj.getRepairWay(), iObj.getCommunityId(),\
		iObj.getRemark(), iObj.getStatusCd(), iObj.getCreateTime(), \
		iObj.getPublicArea(), iObj.getPayFeeFlag(), iObj.getPriceScope(), \
		iObj.getReturnVisitFlag(), iObj.getRepairSettingType(), iObj.getIsShow(), iObj.getNotifyWay());
}
int RepairSettingDAO::update(const RepairSettingDO& uObj)
{
	string sql = "UPDATE `r_repair_setting` (`repair_type_name`, `repair_setting_type`, `repair_way`, `public_area`, `is_show`, `notify_way`, `return_visit_flag`, `remark`) VALUES (?, ?, ?, ?, ?, ?, ?, ?)";
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s", \
		uObj.getRepairTypeName(), uObj.getRepairSettingType(), \
		uObj.getRepairWay(), uObj.getPublicArea(), uObj.getIsShow(), \
		uObj.getNotifyWay(), uObj.getReturnVisitFlag(), uObj.getRemark());
}

