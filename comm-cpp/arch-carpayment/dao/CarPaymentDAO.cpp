#include "stdafx.h"
#include "CarPaymentDAO.h"
#include "CarPaymentMapper.h"
#include <sstream>

// GetVehicleFeeDAO methods
//std::list<GetVehicleFeeDO> GetVehicleFeeDAO::selectByName(const string& name)
//{
//	string sql = "SELECT fee_flag,fee_type_cd,fee_name,owner_name,link FROM sample WHERE `owner_name` LIKE CONCAT('%',?,'%')";
//	GetVehicleFeeMapper mapper;
//	return sqlSession->executeQuery<GetVehicleFeeDO>(sql, mapper, "%s", name);
//}

PtrGetVehicleFeeDO GetVehicleFeeDAO::selectById(std::string id)
{
	string sql = "SELECT `pfdm`.`fee_id`, `pfd`.`cycles` AS `cycle`, `pfdm`.`receivable_amount`, `pfdm`.`received_amount`, `pfdm`.`pay_fee_time`, `pfdm`.`create_time`, `pfdm`.`deadline_time`, `pfd`.`cashier_name`, `pfdm`.`status_cd`, `pfd`.`remark` FROM `pay_fee_detail_month` AS `pfdm` INNER JOIN `pay_fee_detail` AS `pfd` ON `pfdm`.`detail_id` = `pfd`.`detail_id` WHERE `pfdm`.`month_id` = ?";
	PtrGetVehicleFeeMapper mapper;
	return sqlSession->executeQueryOne<PtrGetVehicleFeeDO>(sql, mapper, "%s", id);
}


// GetPaymentRecordsDAO methods
std::string GetPaymentRecordsDAO::queryConditionBuilder(const GetPaymentRecordsQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->fee_name) {

		sqlCondition << " AND fee_name=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->fee_name.getValue(""));
	}
	if (query->value) {

		sqlCondition << " AND value=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->value.getValue(""));
	}
	if (query->create_time)
	{
		sqlCondition << " AND create_time=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->create_time.getValue(""));
	}

	return sqlCondition.str();
}


uint64_t GetPaymentRecordsDAO::count(const GetPaymentRecordsQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "select count(*) from pay_fee_detail_month pfdm join pay_fee_attrs pfa on pfdm.fee_id = pfa.fee_id AND pfdm.community_id = pfa.community_id";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<GetPaymentRecordsDO> GetPaymentRecordsDAO::selectWithPage(const GetPaymentRecordsQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT `pfdm`.`fee_name`, `pfa`.`value`, `pfd`.`cycles` AS `cycle`, `pfdm`.`receivable_amount`, `pfdm`.`received_amount`, `pfdm`.`create_time`, `pfdm`.`pay_fee_time`, `pfd`.`cashier_name`, `pfdm`.`status_cd`, `pfd`.`remark` FROM `pay_fee_detail_month` AS `pfdm` INNER JOIN `pay_fee_detail` AS `pfd` ON `pfdm`.`detail_id` = `pfd`.`detail_id` INNER JOIN `pay_fee_attrs` AS `pfa` ON `pfdm`.`fee_id` = `pfa`.`fee_id` AND `pfdm`.`community_id` = `pfa`.`community_id`";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY IFNULL(`receivable_amount`, `create_time`) DESC, `fee_id` DESC ";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	GetPaymentRecordsMapper mapper;
	return sqlSession->executeQuery<GetPaymentRecordsDO>(sql, mapper, params);
}


// GetPaymentDetailedRecordDAO methods
PtrGetPaymentDetailedRecordDO GetPaymentDetailedRecordDAO::selectById(std::string id)
{
	string sql = "SELECT `pfdm`.`fee_id`, `pfd`.`cycles` AS `cycle`, `pfdm`.`receivable_amount`, `pfdm`.`received_amount`, `pfdm`.`pay_fee_time`, `pfdm`.`create_time`, `pfdm`.`deadline_time`, `pfd`.`cashier_name`, `pfdm`.`status_cd`, `pfd`.`remark` FROM `pay_fee_detail_month` AS `pfdm` INNER JOIN `pay_fee_detail` AS `pfd` ON `pfdm`.`detail_id` = `pfd`.`detail_id` WHERE `pfdm`.`month_id` = ?";
	PtrGetPaymentDetailedRecordMapper mapper;
	return sqlSession->executeQueryOne<PtrGetPaymentDetailedRecordDO>(sql, mapper, "%s", id);
}

// GetFeeModificationRecordsDAO Methods
std::string GetFeeModificationRecordsDAO::queryConditionBuilder(const GetFeeModificationRecordsQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->fee_name) {

		sqlCondition << " AND fee_name=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->fee_name.getValue(""));
	}
	return sqlCondition.str();
}

// GetFeeModificationRecordsDAO methods
uint64_t GetFeeModificationRecordsDAO::count(const GetFeeModificationRecordsQuery::Wrapper& query)
{
	SqlParams params;
	std::string sql = " SELECT COUNT(*) FROM pay_fee_detail_month pfdm LEFT JOIN pay_fee_audit pfa ON pfdm.fee_id = pfa.fee_id ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<GetFeeModificationRecordsDO> GetFeeModificationRecordsDAO::selectWithPage(const GetFeeModificationRecordsQuery::Wrapper& query)
{
	SqlParams params;
	std::string sql = "";

	// Join with pay_fee_detail_month to get fee_name and cur_month_time
	sql += "SELECT pfdm.fee_name, pfdm.create_time, pfdm.cur_month_time AS start_time, pfb.create_user_name FROM pay_fee_detail_month pfdm LEFT JOIN pay_fee pf ON pfdm.fee_id = pf.fee_id LEFT JOIN pay_fee_batch pfb ON pf.batch_id = pfb.batch_id ;";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY IFNULL(`fee_name`, `create_time`) DESC ";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	GetFeeModificationRecordsMapper mapper;
	return sqlSession->executeQuery<GetFeeModificationRecordsDO>(sql, mapper, params);
}
