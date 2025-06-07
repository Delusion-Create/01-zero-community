#pragma
#ifndef CARPAYMENT_DAO_H
#define CARPAYMENT_DAO_H

#include "BaseDAO.h"
#include "../domain/do/CarPaymentDO.h"
#include "../domain/query/carpayment/GetVehicleFeeQuery.h"
#include "../domain/query/carpayment/GetPaymentRecordsQuery.h"
#include "../domain/query/carpayment/GetPaymentDetailedRecordQuery.h"
#include "../domain/query/carpayment/GetFeeModificationRecordsQuery.h"
class GetVehicleFeeDAO : public BaseDAO 
{
	//************************************
	// Method:      queryConditionBuilder
	// FullName:    SampleDAO::queryConditionBuilder
	// Access:      private 
	// Returns:     std::string 返回条件SQL语句，即WHERE部分的语句
	// Parameter:   const SampleQuery::Wrapper& query 查询数据对象
	// Parameter:   SqlParams& params 存放查询数据的参数对象
	// Description: 查询条件构建器，根据SampleQuery对象动态构建查询条件相关参数
	//************************************
public:
	// 通过缴费ID查询数据
	PtrGetVehicleFeeDO selectById(std::string id);
};

class GetPaymentRecordsDAO : public BaseDAO
{
private:
	inline std::string queryConditionBuilder(const GetPaymentRecordsQuery::Wrapper& query, SqlParams& params);
public:
	// 统计数据条数
	uint64_t count(const GetPaymentRecordsQuery::Wrapper& query);
	// 分页查询数据
	std::list<GetPaymentRecordsDO> selectWithPage(const GetPaymentRecordsQuery::Wrapper& query);
};

class GetPaymentDetailedRecordDAO : public BaseDAO
{
public:
	// 通过缴费ID查询数据
	PtrGetPaymentDetailedRecordDO selectById(std::string id);
};

class GetFeeModificationRecordsDAO : public BaseDAO
{
private:
	inline std::string queryConditionBuilder(const GetFeeModificationRecordsQuery::Wrapper& query, SqlParams& params);
public:
	// 统计数据条数
	uint64_t count(const GetFeeModificationRecordsQuery::Wrapper& query);
	// 分页查询数据
	std::list<GetFeeModificationRecordsDO> selectWithPage(const GetFeeModificationRecordsQuery::Wrapper& query);
};
#endif // CARPAYMENT_DAO_H