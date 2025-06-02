#pragma once
#ifndef _CARPAYMENT_MAPPER_
#define _CARPAYMENT_MAPPER_

#include "Mapper.h"
#include "../domain/do/CarPaymentDO.h"

class PayFeeMapper : public Mapper<Pay_FeeDO>
{
public:
    Pay_FeeDO mapper(ResultSet* resultSet) const override
    {

        Pay_FeeDO data;
        data.setFeeName(resultSet->getString(1));       // fee_name
        data.setFeeFlag(resultSet->getString(2));       // fee_flag
        data.setFeeTypeCd(resultSet->getString(3));     // fee_type_cd
        data.setAmount(resultSet->getDouble(4));        // amount
        data.setCreateTime(resultSet->getString(5));    // create_time
        data.setRecePeriod(resultSet->getString(6));    // rece_period
        data.setDescription(resultSet->getString(7));   // description
        data.setState(resultSet->getString(8));         // state
        return data;
    }
};
class PayFeeConfigMapper : public Mapper<Pay_Fee_ConfigDO>
{
public:
    Pay_Fee_ConfigDO mapper(ResultSet* resultSet) const override
    {
        Pay_Fee_ConfigDO data;
        data.setConfigId(resultSet->getString(1));
        data.setBId(resultSet->getString(2));
        data.setCommunityId(resultSet->getString(3));
        data.setFeeTypeCd(resultSet->getString(4));
        data.setSquarePrice(resultSet->getDouble(5));
        data.setAdditionalAmount(resultSet->getDouble(6));
        data.setCreateTime(resultSet->getString(7));
        data.setStatusCd(resultSet->getString(8));
        data.setIsDefault(resultSet->getString(9));
        data.setStartTime(resultSet->getString(10));
        data.setEndTime(resultSet->getString(11));
        data.setFeeFlag(resultSet->getString(12));
        data.setFeeName(resultSet->getString(13));
        data.setComputingFormula(resultSet->getString(14));
        data.setBillType(resultSet->getString(15));
        data.setPaymentCycle(resultSet->getString(16));
        data.setPaymentCd(resultSet->getString(17));
        data.setComputingFormulaText(resultSet->getString(18));
        data.setDeductFrom(resultSet->getString(19));
        data.setPayOnline(resultSet->getString(20));
        data.setScale(resultSet->getString(21));
        data.setDecimalPlace(resultSet->getInt(22));
        data.setUnits(resultSet->getString(23));
        data.setPrepaymentPeriod(resultSet->getString(24));
        return data;
    }
};
class BusinessPayFeeMapper : public Mapper<Business_Pay_FeeDO>
{
public:
    Business_Pay_FeeDO mapper(ResultSet* resultSet) const override
    {
        Business_Pay_FeeDO data;
        data.setFeeId(resultSet->getString(1));
        data.setBId(resultSet->getString(2));
        data.setFeeTypeCd(resultSet->getString(3));
        data.setCommunityId(resultSet->getString(4));
        data.setPayerObjId(resultSet->getString(5));
        data.setIncomeObjId(resultSet->getString(6));
        data.setStartTime(resultSet->getString(7));
        data.setEndTime(resultSet->getString(8));
        data.setAmount(resultSet->getDouble(9));
        data.setUserId(resultSet->getString(10));
        data.setCreateTime(resultSet->getString(11));
        data.setOperate(resultSet->getString(12));
        data.setFeeFlag(resultSet->getString(13));
        data.setState(resultSet->getString(14));
        data.setConfigId(resultSet->getString(15));
        data.setPayerObjType(resultSet->getString(16));
        data.setBatchId(resultSet->getString(17));
        return data;
    }
};
class BusinessPayFeeConfigMapper : public Mapper<Business_Pay_Fee_ConfigDO>
{
public:
    Business_Pay_Fee_ConfigDO mapper(ResultSet* resultSet) const override
    {
        Business_Pay_Fee_ConfigDO data;
        data.setConfigId(resultSet->getString(1));
        data.setBId(resultSet->getString(2));
        data.setCommunityId(resultSet->getString(3));
        data.setFeeTypeCd(resultSet->getString(4));
        data.setSquarePrice(resultSet->getDouble(5));
        data.setAdditionalAmount(resultSet->getDouble(6));
        data.setCreateTime(resultSet->getString(7));
        data.setOperate(resultSet->getString(8));
        data.setIsDefault(resultSet->getString(9));
        data.setStartTime(resultSet->getString(10));
        data.setEndTime(resultSet->getString(11));
        data.setFeeFlag(resultSet->getString(12));
        data.setFeeName(resultSet->getString(13));
        data.setComputingFormula(resultSet->getString(14));
        data.setBillType(resultSet->getString(15));
        data.setPaymentCycle(resultSet->getString(16));
        data.setPaymentCd(resultSet->getString(17));
        data.setComputingFormulaText(resultSet->getString(18));
        data.setDeductFrom(resultSet->getString(19));
        data.setUnits(resultSet->getString(20));
        data.setDecimalPlace(resultSet->getInt(21));
        data.setScale(resultSet->getString(22));
        data.setPayOnline(resultSet->getString(23));
        data.setPrepaymentPeriod(resultSet->getString(24));
        return data;
    }
};
class ReportOweFeeMapper : public Mapper<Report_Owe_FeeDO>
{
public:
    Report_Owe_FeeDO mapper(ResultSet* resultSet) const override
    {
        Report_Owe_FeeDO data;
        data.setOweId(resultSet->getString(1));
        data.setConfigId(resultSet->getString(2));
        data.setConfigName(resultSet->getString(3));
        data.setFeeId(resultSet->getString(4));
        data.setFeeName(resultSet->getString(5));
        data.setAmountOwed(resultSet->getDouble(6));
        data.setOwnerId(resultSet->getString(7));
        data.setOwnerName(resultSet->getString(8));
        data.setOwnerTel(resultSet->getString(9));
        data.setPayerObjId(resultSet->getString(10));
        data.setPayerObjName(resultSet->getString(11));
        data.setPayerObjType(resultSet->getString(12));
        data.setCommunityId(resultSet->getString(13));
        data.setCreateTime(resultSet->getString(14));
        data.setUpdateTime(resultSet->getString(15));
        data.setEndTime(resultSet->getString(16));
        data.setDeadlineTime(resultSet->getString(17));
        return data;
    }
};



class PtrPayFeeMapper : public Mapper<PtrPay_FeeDO>
{
public:
    PtrPay_FeeDO mapper(ResultSet* resultSet) const override
    {
        auto data = std::make_shared<Pay_FeeDO>();
        data->setFeeId(resultSet->getString(1));
        data->setBId(resultSet->getString(2));
        data->setFeeTypeCd(resultSet->getString(3));
        data->setCommunityId(resultSet->getString(4));
        data->setPayerObjId(resultSet->getString(5));
        data->setIncomeObjId(resultSet->getString(6));
        data->setStartTime(resultSet->getString(7));
        data->setEndTime(resultSet->getString(8));
        data->setAmount(resultSet->getDouble(9));
        data->setUserId(resultSet->getString(10));
        data->setCreateTime(resultSet->getString(11));
        data->setStatusCd(resultSet->getString(12));
        data->setFeeFlag(resultSet->getString(13));
        data->setState(resultSet->getString(14));
        data->setConfigId(resultSet->getString(15));
        data->setPayerObjType(resultSet->getString(16));
        data->setBatchId(resultSet->getString(17));
       
        return data;
    }
};
class PtrPayFeeConfigMapper : public Mapper<PtrPay_Fee_ConfigDO>
{
public:
    PtrPay_Fee_ConfigDO mapper(ResultSet* resultSet) const override
    {
        auto data = std::make_shared<Pay_Fee_ConfigDO>();
        data->setConfigId(resultSet->getString(1));
        data->setBId(resultSet->getString(2));
        data->setCommunityId(resultSet->getString(3));
        data->setFeeTypeCd(resultSet->getString(4));
        data->setSquarePrice(resultSet->getDouble(5));
        data->setAdditionalAmount(resultSet->getDouble(6));
        data->setCreateTime(resultSet->getString(7));
        data->setStatusCd(resultSet->getString(8));
        data->setIsDefault(resultSet->getString(9));
        data->setStartTime(resultSet->getString(10));
        data->setEndTime(resultSet->getString(11));
        data->setFeeFlag(resultSet->getString(12));
        data->setFeeName(resultSet->getString(13));
        data->setComputingFormula(resultSet->getString(14));
        data->setBillType(resultSet->getString(15));
        data->setPaymentCycle(resultSet->getString(16));
        data->setPaymentCd(resultSet->getString(17));
        data->setComputingFormulaText(resultSet->getString(18));
        data->setDeductFrom(resultSet->getString(19));
        data->setPayOnline(resultSet->getString(20));
        data->setScale(resultSet->getString(21));
        data->setDecimalPlace(resultSet->getInt(22));
        data->setUnits(resultSet->getString(23));
        data->setPrepaymentPeriod(resultSet->getString(24));
        return data;
    }
};
class PtrBusinessPayFeeMapper : public Mapper<PtrBusiness_Pay_FeeDO>
{
public:
    PtrBusiness_Pay_FeeDO mapper(ResultSet* resultSet) const override
    {
        auto data = std::make_shared<Business_Pay_FeeDO>();
        data->setFeeId(resultSet->getString(1));
        data->setBId(resultSet->getString(2));
        data->setFeeTypeCd(resultSet->getString(3));
        data->setCommunityId(resultSet->getString(4));
        data->setPayerObjId(resultSet->getString(5));
        data->setIncomeObjId(resultSet->getString(6));
        data->setStartTime(resultSet->getString(7));
        data->setEndTime(resultSet->getString(8));
        data->setAmount(resultSet->getDouble(9));
        data->setUserId(resultSet->getString(10));
        data->setCreateTime(resultSet->getString(11));
        data->setOperate(resultSet->getString(12));
        data->setFeeFlag(resultSet->getString(13));
        data->setState(resultSet->getString(14));
        data->setConfigId(resultSet->getString(15));
        data->setPayerObjType(resultSet->getString(16));
        data->setBatchId(resultSet->getString(17));
        return data;
    }
};
class PtrBusinessPayFeeConfigMapper : public Mapper<PtrBusiness_Pay_Fee_ConfigDO>
{
public:
    PtrBusiness_Pay_Fee_ConfigDO mapper(ResultSet* resultSet) const override
    {
        auto data = std::make_shared<Business_Pay_Fee_ConfigDO>();
        data->setConfigId(resultSet->getString(1));
        data->setBId(resultSet->getString(2));
        data->setCommunityId(resultSet->getString(3));
        data->setFeeTypeCd(resultSet->getString(4));
        data->setSquarePrice(resultSet->getDouble(5));
        data->setAdditionalAmount(resultSet->getDouble(6));
        data->setCreateTime(resultSet->getString(7));
        data->setOperate(resultSet->getString(8));
        data->setIsDefault(resultSet->getString(9));
        data->setStartTime(resultSet->getString(10));
        data->setEndTime(resultSet->getString(11));
        data->setFeeFlag(resultSet->getString(12));
        data->setFeeName(resultSet->getString(13));
        data->setComputingFormula(resultSet->getString(14));
        data->setBillType(resultSet->getString(15));
        data->setPaymentCycle(resultSet->getString(16));
        data->setPaymentCd(resultSet->getString(17));
        data->setComputingFormulaText(resultSet->getString(18));
        data->setDeductFrom(resultSet->getString(19));
        data->setUnits(resultSet->getString(20));
        data->setDecimalPlace(resultSet->getInt(21));
        data->setScale(resultSet->getString(22));
        data->setPayOnline(resultSet->getString(23));
        data->setPrepaymentPeriod(resultSet->getString(24));
        return data;
    }
};
class PtrReportOweFeeMapper : public Mapper<PtrReport_Owe_FeeDO>
{
public:
    PtrReport_Owe_FeeDO mapper(ResultSet* resultSet) const override
    {
        auto data = std::make_shared<Report_Owe_FeeDO>();
        data->setOweId(resultSet->getString(1));
        data->setConfigId(resultSet->getString(2));
        data->setConfigName(resultSet->getString(3));
        data->setFeeId(resultSet->getString(4));
        data->setFeeName(resultSet->getString(5));
        data->setAmountOwed(resultSet->getDouble(6));
        data->setOwnerId(resultSet->getString(7));
        data->setOwnerName(resultSet->getString(8));
        data->setOwnerTel(resultSet->getString(9));
        data->setPayerObjId(resultSet->getString(10));
        data->setPayerObjName(resultSet->getString(11));
        data->setPayerObjType(resultSet->getString(12));
        data->setCommunityId(resultSet->getString(13));
        data->setCreateTime(resultSet->getString(14));
        data->setUpdateTime(resultSet->getString(15));
        data->setEndTime(resultSet->getString(16));
        data->setDeadlineTime(resultSet->getString(17));
        return data;
    }
};
#endif //