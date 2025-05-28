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
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_way.getValue("200"));
	}

	// 报修类型设置(改一下)
	if (query->repair_setting_type)
	{
		sqlCondition << " AND `repair_setting_type`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_setting_type.getValue("200"));
	}

	// 区域(改一下)
	if (query->public_area)
	{
		sqlCondition << " AND `public_area`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->public_area.getValue("F"));
	}

	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	if (query->return_visit_flag)
	{
		sqlCondition << " AND `return_visit_flag`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->return_visit_flag.getValue("003"));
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
	// 创建查询语句
	string sql = "SELECT repair_type_name,repair_setting_type,repair_way,public_area,is_show,notify_way,return_visit_flag,create_time FROM r_repair_setting ";
	// 构建查询条件
	sql += RepairSettingQueryBuilder(query, params);
	// 构建排序语句（以创建时间排序）
	sql += " ORDER BY `create_time` DESC, community_id DESC";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);
	// 执行查询
	RepairSettingMapper mapper;
	return sqlSession->executeQuery<RepairSettingDO>(sql, mapper, params);
}

int RepairSettingDAO::add_r_repair_setting(const RepairSettingDO& iObj)
{
	string sql = "INSERT INTO `r_repair_setting` (`repair_type_name`,`repair_setting_type`,`repair_way`,`public_area`,`is_show`,`notify_way`,`return_visit_flag`,`community_id`,`remark`,`setting_id`,`repair_type`,`create_time`) VALUES (?,?,?,?,?,?,?,?,?,?,?,?)";
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s%s", \
		iObj.getRepairTypeName(),  iObj.getRepairSettingType(), \
		iObj.getRepairWay(), iObj.getPublicArea(), iObj.getIsShow(),\
		iObj.getNotifyWay(), iObj.getReturnVisitFlag(), \
		iObj.getCommunityId(), \
		iObj.getRemark(), iObj.getSettingId(), iObj.getRepairType(), iObj.getCreateTime());
}
int RepairSettingDAO::modify_r_repair_setting(const RepairSettingDO& uObj)
{
	string sql = "UPDATE `r_repair_setting` SET `repair_type_name`=?, `repair_setting_type`=?, `repair_way`=?, `public_area`=?, `is_show`=?, `notify_way`=?, `return_visit_flag`=?, `remark`=? WHERE `repair_type_name`=?";
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s", \
		uObj.getRepairTypeName(), uObj.getRepairSettingType(), \
		uObj.getRepairWay(), uObj.getPublicArea(), uObj.getIsShow(), \
		uObj.getNotifyWay(), uObj.getReturnVisitFlag(), uObj.getRemark(), uObj.getRepairTypeName());
}

int RepairSettingDAO::deleteById(std::string id)
{
	string sql = "UPDATE `r_repair_setting` SET `status_cd`=1 WHERE `setting_id`=?";
	return sqlSession->executeUpdate(sql, "%s", id);
}
