#pragma once

#ifndef _CONTRACTPAYMAPPER_H_
#define _CONTRACTPAYMAPPER_H_


#include "Mapper.h"
#include "../../domain/do/Contractpay/ContractpayDO.h"

// ×Ö¶ÎÆ¥ÅäÓ³Éä
class ContractpayMapper : public Mapper<ContractpayDO> {
public:
	ContractpayDO mapper(ResultSet* resultSet) const override {
		ContractpayDO data;
		data.setFeeName(resultSet->getString(1));
		data.setFeeFlag(resultSet->getString(2));
		data.setFeeTypeCd(resultSet->getString(3));
		data.setAdditionalAmount(resultSet->getDouble(4));
		data.setStartTime(resultSet->getString(5));
		data.setStartTime(resultSet->getString(6));
		data.setEndTime(resultSet->getString(7));
		data.setSquarePrice(resultSet->getDouble(8));
		data.setState(resultSet->getString(9));
		return data;
	}
};

// ×Ö¶ÎÆ¥ÅäÓ³Éä-´´½¨ÖÇÄÜÖ¸Õë¶ÔÏó
class PtrContractpayMapper : public Mapper<PtrContractpayDO> {
public:
	PtrContractpayDO mapper(ResultSet* resultSet) const override {
		auto data = std::make_shared<ContractpayDO>();
		data->setFeeName(resultSet->getString(1));
		data->setFeeFlag(resultSet->getString(2));
		data->setFeeTypeCd(resultSet->getString(3));
		data->setAdditionalAmount(resultSet->getDouble(4));
		data->setStartTime(resultSet->getString(5));
		data->setStartTime(resultSet->getString(6));
		data->setEndTime(resultSet->getString(7));
		data->setSquarePrice(resultSet->getDouble(8));
		data->setState(resultSet->getString(9));
		return data;
	}
};


#endif // !_CONTRACTPAYMAPPER_H_
