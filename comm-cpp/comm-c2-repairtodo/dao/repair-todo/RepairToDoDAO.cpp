#include "stdafx.h"
#include "RepairToDoDAO.h"
#include "RepairToDoMapper.h"
#include <sstream>
/*
WHERE
	u.staff_id = ?
	AND p.state = '10001'
	AND p.repair_id = ?
	AND p.repair_obj_name = ?
	AND p.tel = ?
	AND s.repair_type_name = ?;
*/

// 查询所有维修代办
inline std::string RepairToDoDAO::queryConditionBuilder(const RepairToDoQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->staff_id) {
		sqlCondition << " AND u.staff_id=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->staff_id.getValue(""));
	}

	if (query->community_id) {
		sqlCondition << " AND p.community_id=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->community_id.getValue(""));
	}

	if (query->repair_id) {
		sqlCondition << " AND p.repair_id=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_id.getValue(""));
	}
	if (query->repair_name) {
		sqlCondition << " AND p.repair_name=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_name.getValue(""));
	}
	if (query->tel) {
		sqlCondition << " AND p.tel=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->tel.getValue(""));
	}
	if (query->repair_type_name) {
		sqlCondition << " AND s.repair_type_name=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_type_name.getValue(""));
	}
	sqlCondition << " AND u.state='10001'";



	return sqlCondition.str();
}
uint64_t RepairToDoDAO::count(const RepairToDoQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM r_repair_pool p JOIN r_repair_setting s ON p.repair_type = s.repair_type JOIN r_repair_user u ON p.repair_id = u.repair_id ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}
std::list<RepairToDoDO> RepairToDoDAO::selectWithPage(const RepairToDoQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT p.repair_obj_name,s.repair_type_name,p.repair_name,p.tel,p.appointment_time,p.state FROM r_repair_pool p JOIN r_repair_setting s ON p.repair_type = s.repair_type JOIN r_repair_user u ON p.repair_id = u.repair_id ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY appointment_time DESC";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	RepairToDoMapper mapper;
	return sqlSession->executeQuery<RepairToDoDO>(sql, mapper, params);
}

// 查询该小区的维修类型
std::list<RepairToDoDO> RepairToDoDAO::selectAllRepairType(const RepairToDoRepairTypeQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT repair_type_name FROM r_repair_setting WHERE community_id=?";
	SQLPARAMS_PUSH(params, "s", std::string, query->community_id.getValue(""));
	RepairToDoSelectAllRepairTypeMapper mapper;
	return sqlSession->executeQuery<RepairToDoDO>(sql, mapper, params);
}

// 改单操作：根据repair_id查询repair_user表
PtrRepairToDoDO RepairToDoDAO::selectByRepairId(const std::string RepairId)
{
	string sql = "SELECT ru_id,b_id,community_id,staff_id,staff_name,pre_staff_id,pre_staff_name,start_time,pre_ru_id FROM r_repair_user WHERE repair_id=? AND state='10001'";
	PtrRepairToDoSelectMapper mapper;
	return sqlSession->executeQueryOne<PtrRepairToDoDO>(sql, mapper, "%s", RepairId);
}
// 改单操作：根据staff_name查询staff_id
PtrRepairToDoDO RepairToDoDAO::selectStaffIdByStaffName(std::string staffName) {
	string sql = "SELECT staff_id FROM r_repair_type_user WHERE staff_name =? AND status_cd = '0' LIMIT 1";
	PtrRepairToDoSelectStaffIdMapper mapper;
	return sqlSession->executeQueryOne<PtrRepairToDoDO>(sql, mapper, "%s", staffName);
}
// 改单操作：查询该报修类型的所有报修师傅
std::list<RepairToDoDO> RepairToDoDAO::selectAllStaffByRepairType(const RepairToDoStaffNameQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT staff_name FROM r_repair_type_user WHERE repair_type=?";
	SQLPARAMS_PUSH(params, "s", std::string, query->repair_type.getValue(""));
	RepairToDoSelectAllStaffMapper mapper;
	return sqlSession->executeQuery<RepairToDoDO>(sql, mapper, params);
}
// 改单操作：插入repair_user表
int RepairToDoDAO::insert_repair_user_modify(const RepairToDoDO& iObj)
{
	string sql = "INSERT INTO `r_repair_user` (`ru_id`, `repair_id`, `b_id`, `community_id`, create_time, state, status_cd, staff_id, staff_name, pre_staff_id, pre_staff_name, start_time, repair_event, pre_ru_id) VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)";
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s%s%s%s", iObj.getRuId(), iObj.getRepairId(), iObj.getBId(), iObj.getCommunityId(), iObj.getCreateTime(), iObj.getRuState(), iObj.getRuStatusCd(), iObj.getRuStaffId(), iObj.getRuStaffName(), iObj.getPreStaffId(), iObj.getPreStaffName(), iObj.getStartTime(), iObj.getRepairEvent(), iObj.getPreRuId());
}
// 改单操作：修改r_repair_pool表
int RepairToDoDAO::update_repair_pool_modify(const RepairToDoDO& uObj)
{
	string sql = "UPDATE `r_repair_pool` SET `state`='1300' WHERE `repair_id`=?";
	return sqlSession->executeUpdate(sql, "%s", uObj.getRepairId());
}
// 改单操作：修改r_repair_user表
int RepairToDoDAO::update_repair_user_modify(const RepairToDoDO& uObj)
{
	string sql = "UPDATE r_repair_user SET state = '10004', `end_time` = ?, `context` = ? WHERE `repair_id`=? AND state='10001' AND status_cd='0'";
	return sqlSession->executeUpdate(sql, "%s%s%s", uObj.getEndTime(), uObj.getContext(),uObj.getRepairId());
}

//改单操作：插入business_repair_user表，插两次
int RepairToDoDAO::insert_business_repair_user1_modify(const RepairToDoDO& iObj1)
{
	string sql = "INSERT INTO `business_repair_user` (`ru_id`, `repair_id`, `b_id`, `community_id`, "
		"create_time, state, context, `operate`, staff_id, staff_name, pre_staff_id, "
		"pre_staff_name, start_time, end_time, repair_event, pre_ru_id) "
		"VALUES (?, ?, ?, ?, ?, '10004', ?, 'ADD', ?, ?, ?, ?, ?, ?, 'auditUser', ?)";

	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s%s%s",
		iObj1.getRuId(), iObj1.getRepairId(), iObj1.getBId(), iObj1.getCommunityId(),
		iObj1.getCreateTime(), iObj1.getContext(), iObj1.getRuStaffId(),
		iObj1.getRuStaffName(), iObj1.getPreStaffId(), iObj1.getPreStaffName(),
		iObj1.getStartTime(), iObj1.getEndTime(),iObj1.getPreRuId());
}
int RepairToDoDAO::insert_business_repair_user2_modify(const RepairToDoDO& iObj) {
	string sql2 = "INSERT INTO `business_repair_user` (`ru_id`, `repair_id`, `b_id`, `community_id`, "
		"create_time, state, `operate`, staff_id, staff_name, pre_staff_id, "
		"pre_staff_name, start_time, repair_event, pre_ru_id) "
		"VALUES (?, ?, ?, ?, ?, '10001', 'ADD', ?, ?, ?, ?, ?, 'auditUser', ?)";
	return sqlSession->executeUpdate(sql2, "%s%s%s%s%s%s%s%s%s%s%s",
		iObj.getRuId(), iObj.getRepairId(), iObj.getBId(), iObj.getCommunityId(),
		iObj.getCreateTime(), iObj.getRuStaffId(), iObj.getRuStaffName(),
		iObj.getPreStaffId(), iObj.getPreStaffName(), iObj.getStartTime(),
		iObj.getPreRuId());
}
//改单操作：根据repair_id查询r_repair_pool表
PtrRepairToDoDO RepairToDoDAO::select_repair_pool_modify(const std::string RepairId)
{
	string sql = "SELECT `b_id`,`community_id`,`repair_type`,`repair_name`,`tel`,`context`,`create_time`,`state`,`status_cd`,`repair_obj_type`,`repair_obj_id`,`repair_obj_name`,`appointment_time`, "
		"maintenance_type,repair_channel,repair_materials,repair_fee,pay_type "
		"FROM r_repair_pool WHERE repair_id= ?";
	PtrRepairToDoSelectRepairPoolMapper mapper;
	return sqlSession->executeQueryOne<PtrRepairToDoDO>(sql, mapper, "%s", RepairId);
}
//改单操作：插入business_repair_pool表
int RepairToDoDAO::insert_business_repair_pool_modify(const RepairToDoDO& iObj1)
{
	string sql = "INSERT INTO `business_repair_pool` (`repair_id`, `b_id`, `community_id`, "
		"repair_type, repair_name, tel, `appointment_time`, `context`, create_time, `state`, "
		"`operate`, repair_obj_type, repair_obj_id, repair_obj_name, maintenance_type, repair_channel, repair_materials, repair_fee, pay_type) "
		"VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)";

	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",
		iObj1.getRepairId(), iObj1.getBId(), iObj1.getCommunityId(),  iObj1.getRepairType(), iObj1.getRepairName(),  
		iObj1.getTel(), iObj1.getAppointmentTime(), iObj1.getContext(), iObj1.getCreateTime(),iObj1.getState(),iObj1.getOperate(),      
		iObj1.getRepairObjType(), iObj1.getRepairObjId(),  iObj1.getRepairObjName(), iObj1.getMaintenanceType(), iObj1.getRepairChannel(),
		iObj1.getRepairMaterials(), iObj1.getRepairFee(), iObj1.getPayType()
	);
}


// 暂停操作：修改repair_pool表里面的状态state为2001
int RepairToDoDAO::update_repair_pool_suspend(const RepairToDoDO& uObj)
{
	string sql = "UPDATE `r_repair_pool` SET `state`='2001' WHERE `repair_id`=?";
	return sqlSession->executeUpdate(sql, "%s", uObj.getRepairId());
}

// 暂停操作：插入repair_user
int RepairToDoDAO::insert_repair_user_suspend(const RepairToDoDO& iObj)
{
	string sql = "INSERT INTO `r_repair_user` (`ru_id`, `repair_id`, `b_id`, `community_id`, "
		"create_time, state, context, status_cd, staff_id, staff_name, pre_staff_id, "
		"pre_staff_name, start_time, end_time, repair_event, pre_ru_id) "
		"VALUES (?, ?, '-1', ?, ?, '12001', ?, '0', ?, ?, ?, ?, ?, ?, 'auditUser', ?)";

	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s%s",
		iObj.getRuId(), iObj.getRepairId(), iObj.getCommunityId(),
		iObj.getCreateTime(), iObj.getContext(), iObj.getRuStaffId(),
		iObj.getRuStaffName(), iObj.getPreStaffId(), iObj.getPreStaffName(),
		iObj.getStartTime(), iObj.getEndTime(), iObj.getPreRuId());
}

//暂停操作：插入busines_repair_user
int RepairToDoDAO::insert_business_repair_user_suspend(const RepairToDoDO& iObj)
{
	string sql = "INSERT INTO `business_repair_user` (`ru_id`, `repair_id`, `b_id`, `community_id`, "
		"create_time, state, context, `operate`, staff_id, staff_name, pre_staff_id, "
		"pre_staff_name, start_time,end_time, repair_event, pre_ru_id) "
		"VALUES (?, ?, ?, ?, ?, ?,?, ?, ?, ?, ?, ?, ?,?, ?, ?)";
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s",
		iObj.getRuId(), iObj.getRepairId(), iObj.getBId(), iObj.getCommunityId(),
		iObj.getCreateTime(), iObj.getRuStaffId(), iObj.getRuStaffName(),
		iObj.getPreStaffId(), iObj.getPreStaffName(), iObj.getStartTime(),
		iObj.getPreRuId());
}
// 暂停操作：插入busines_repair_pool
int RepairToDoDAO::insert_business_repair_pool_suspend(const RepairToDoDO& iObj1)
{
	string sql = "INSERT INTO `business_repair_pool` (`repair_id`, `b_id`, `community_id`, "
		"repair_type, repair_name, tel, `appointment_time`, `context`, create_time, `state`, "
		"`operate`, repair_obj_type, repair_obj_id, repair_obj_name, maintenance_type, repair_channel, repair_materials, repair_fee, pay_type) "
		"VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)";

	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s%s",
		iObj1.getRepairId(), iObj1.getBId(), iObj1.getCommunityId(), iObj1.getRepairType(), iObj1.getRepairName(),
		iObj1.getTel(), iObj1.getAppointmentTime(), iObj1.getContext(), iObj1.getCreateTime(), iObj1.getState(), iObj1.getOperate(),
		iObj1.getRepairObjType(), iObj1.getRepairObjId(), iObj1.getRepairObjName(), iObj1.getMaintenanceType(), iObj1.getRepairChannel(),
		iObj1.getRepairMaterials(), iObj1.getRepairFee(), iObj1.getPayType()
	);
}


//退单操作：根据repair_id查询repair_user表
PtrRepairToDoDO RepairToDoDAO::selectRemoveData(std::string RepairId)
{
	string sql = "SELECT `ru_id`,`b_id`,`community_id`,`create_time`,`state`,`context`,`status_cd`,`staff_id`,`staff_name`,`pre_staff_id`,`pre_staff_name`, "
		"`start_time`,`end_time`,`repair_event`,`pre_ru_id` "
		"FROM r_repair_user WHERE repair_id= ? AND state='10001'";
	PtrRepairToDoSelectToRemoveMapper mapper;
	return sqlSession->executeQueryOne<PtrRepairToDoDO>(sql, mapper, "%s", RepairId);
}

int RepairToDoDAO::update_repair_pool_remove(const RepairToDoDO& uObj)
{
	string sql = "UPDATE `r_repair_pool` SET `state`='1200' WHERE `repair_id`=?";
	return sqlSession->executeUpdate(sql, "%s", uObj.getRepairId());
}

int RepairToDoDAO::update_repair_user_remove(const RepairToDoDO& uObj)
{
	string sql = "UPDATE r_repair_user SET state = '10003', `end_time` = ?, `context` = ? WHERE `repair_id`=? AND state='10001' AND status_cd='0'";
	return sqlSession->executeUpdate(sql, "%s%s%s", uObj.getEndTime(), uObj.getContext(), uObj.getRepairId());
}

// 退单操作：插入
int RepairToDoDAO::insert_repair_user_remove(const RepairToDoDO& iObj)
{
	string sql = "INSERT INTO `r_repair_user` (`ru_id`, `repair_id`, `b_id`, `community_id`, "
		"create_time, state, status_cd, staff_id, staff_name, pre_staff_id, "
		"pre_staff_name, start_time, repair_event, pre_ru_id) "
		"VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)";

	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s%s%s%s",
		iObj.getRuId(), iObj.getRepairId(), iObj.getBId(), iObj.getCommunityId(),
		iObj.getCreateTime(), iObj.getRuState(), iObj.getRuStatusCd(), iObj.getRuStaffId(),
		iObj.getRuStaffName(), iObj.getPreStaffId(), iObj.getPreStaffName(),
		iObj.getStartTime(), iObj.getRepairEvent(), iObj.getPreRuId());
}