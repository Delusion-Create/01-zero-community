#pragma once
#ifndef CARPAYMENT_MAPPER_H_
#define CARPAYMENT_MAPPER_H_

#include "Mapper.h"
#include "../domain/do/CarPaymentDO.h"

/**
 * 示例表字段匹配映射
 */
class GetVehicleFeeMapper : public Mapper<GetVehicleFeeDO>
{
public:
	GetVehicleFeeDO mapper(ResultSet* resultSet) const override
	{
		GetVehicleFeeDO data;
		data.setFeeId(resultSet->getString(1));
		data.setFeeFlag(resultSet->getString(2));
		data.setFeeTypeCd(resultSet->getString(3));
		data.setValue(resultSet->getString(4));
		data.setFeeName(resultSet->getString(5));
		data.setState(resultSet->getString(6));
		data.setCreateTime(resultSet->getString(7));
		data.setStartTime(resultSet->getString(8)); // Was data.setr
		data.setEndTime(resultSet->getString(9));
		data.setBatchId(resultSet->getString(10));
		data.setOweAmount(resultSet->getDouble(11)); // Assuming Float64 in DO, getFloat64 from ResultSet
		data.setOwnerId(resultSet->getString(12));    // Added owner_id
		data.setOwnerName(resultSet->getString(13));   // Added index
		data.setLink(resultSet->getString(14));       // Added index
		return data;
	}
};

/**
 * 示例表字段匹配映射-创建智能指针对象
 */
class PtrGetVehicleFeeMapper : public Mapper<PtrGetVehicleFeeDO>
{
public:
	PtrGetVehicleFeeDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<GetVehicleFeeDO>();
		data->setFeeId(resultSet->getString(1));
		data->setFeeFlag(resultSet->getString(2));
		data->setFeeTypeCd(resultSet->getString(3));
		data->setValue(resultSet->getString(4));
		data->setFeeName(resultSet->getString(5));
		data->setState(resultSet->getString(6));
		data->setCreateTime(resultSet->getString(7));
		data->setStartTime(resultSet->getString(8)); // Was data.setr
		data->setEndTime(resultSet->getString(9));
		data->setBatchId(resultSet->getString(10));
		data->setOweAmount(resultSet->getDouble(11)); // Assuming Float64 in DO, getFloat64 from ResultSet
		data->setOwnerName(resultSet->getString(12));   // Added index
		data->setLink(resultSet->getString(13));       // Added index
		data->setOwnerId(resultSet->getString(14));    // Added owner_id
		return data;
	}
};

/**
 * 示例表字段匹配映射
 */
class GetPaymentRecordsMapper : public Mapper<GetPaymentRecordsDO>
{
public:
	GetPaymentRecordsDO mapper(ResultSet* resultSet) const override
	{
		GetPaymentRecordsDO data;
		int col = 1;
		data.setFeeName(resultSet->getString(col++));
		data.setValue(resultSet->getString(col++));
		data.setCycle(resultSet->getDouble(col++)); // Or getDouble, getNumeric, etc.
		data.setReceivableAmount(resultSet->getDouble(col++));
		data.setReceivedAmount(resultSet->getDouble(col++));
		data.setCreateTime(resultSet->getString(col++));
		data.setPayFeeTime(resultSet->getString(col++));
		data.setCashierName(resultSet->getString(col++));
		data.setStatusCd(resultSet->getString(col++));
		data.setRemark(resultSet->getString(col++));
		return data;
	}
};

/**
 * 示例表字段匹配映射-创建智能指针对象
 */
class PtrGetPaymentRecordsMapper : public Mapper<PtrGetPaymentRecordsDO>
{
public:
	PtrGetPaymentRecordsDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<GetPaymentRecordsDO>();
		int col = 1;
		data->setFeeName(resultSet->getString(col++));
		data->setValue(resultSet->getString(col++));
		data->setCycle(resultSet->getDouble(col++)); // Or getDouble, getNumeric, etc.
		data->setReceivableAmount(resultSet->getDouble(col++));
		data->setReceivedAmount(resultSet->getDouble(col++));
		data->setCreateTime(resultSet->getString(col++));
		data->setPayFeeTime(resultSet->getString(col++));
		data->setCashierName(resultSet->getString(col++));
		data->setStatusCd(resultSet->getString(col++));
		data->setRemark(resultSet->getString(col++));
		return data;
	}
};

/**
 * 示例表字段匹配映射
 */
class GetPaymentDetailedRecordMapper : public Mapper<GetPaymentDetailedRecordDO>
{
public:
	GetPaymentDetailedRecordDO mapper(ResultSet* resultSet) const override
	{
		GetPaymentDetailedRecordDO data;
		int col = 1; // Start with column index 1

		data.setFeeId(resultSet->getString(col++));
		data.setCycle(resultSet->getDouble(col++)); // Or getDouble, getNumeric, etc.
		data.setReceivableAmount(resultSet->getDouble(col++));
		data.setReceivedAmount(resultSet->getDouble(col++));
		data.setPayFeeTime(resultSet->getString(col++));
		data.setCreateTime(resultSet->getString(col++));
		data.setDeadlineTime(resultSet->getString(col++));
		data.setCashierName(resultSet->getString(col++));
		data.setStatusCd(resultSet->getString(col++));
		data.setRemark(resultSet->getString(col++));
		return data;
	}
};

/**
 * 示例表字段匹配映射-创建智能指针对象
 */
class PtrGetPaymentDetailedRecordMapper : public Mapper<PtrGetPaymentDetailedRecordDO>
{
public:
	PtrGetPaymentDetailedRecordDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<GetPaymentDetailedRecordDO>();
		int col = 1;
		data->setFeeId(resultSet->getString(col++));
		data->setCycle(resultSet->getDouble(col++)); // Or getDouble, getNumeric, etc.
		data->setReceivableAmount(resultSet->getDouble(col++));
		data->setReceivedAmount(resultSet->getDouble(col++));
		data->setPayFeeTime(resultSet->getString(col++));
		data->setCreateTime(resultSet->getString(col++));
		data->setDeadlineTime(resultSet->getString(col++));
		data->setCashierName(resultSet->getString(col++));
		data->setStatusCd(resultSet->getString(col++));
		data->setRemark(resultSet->getString(col++));
		return data;
	}
};

/**
 * 示例表字段匹配映射
 */
class GetFeeModificationRecordsMapper : public Mapper<GetFeeModificationRecordsDO>
{
public:
	GetFeeModificationRecordsDO mapper(ResultSet* resultSet) const override
	{
		GetFeeModificationRecordsDO data;
		data.setFeeName(resultSet->getString(1));
		data.setCreateTime(resultSet->getString(2));
		data.setStartTime(resultSet->getString(3));
		data.setCreateUserName(resultSet->getString(4));
		return data;
	}
};

/**
 * 示例表字段匹配映射-创建智能指针对象
 */
class PtrGetFeeModificationRecordsMapper : public Mapper<PtrGetFeeModificationRecordsDO>
{
public:
	PtrGetFeeModificationRecordsDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<GetFeeModificationRecordsDO>();
		data->setFeeName(resultSet->getString(1));
		data->setCreateTime(resultSet->getString(2));
		data->setStartTime(resultSet->getString(3));
		data->setCreateUserName(resultSet->getString(4));
		return data;
	}
};

#endif // CARPAYMENT_MAPPER_H_