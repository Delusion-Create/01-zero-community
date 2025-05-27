#pragma once
#ifndef _ANALYSIS_ARREARS_MAPPER_H_
#define _ANALYSIS_ARREARS_MAPPER_H_

#include "Mapper.h"
#include "../../../domain/do/analysis_arrears/AnalysisArrearsDO.h"

/**
 * 欠费分析未收情况表字段匹配映射
 */
class AnalysisArrearsBasicMapper : public Mapper<AnalysisArrearsDO>
{
public:
	AnalysisArrearsDO mapper(ResultSet* resultSet) const override
	{
		AnalysisArrearsDO data;
		data.setBuildingNum(resultSet->getString(1));
		data.setTotalArrear(resultSet->getDouble(2));
		data.setThisYearTotalArrear(resultSet->getDouble(3));
		data.setBeforeTotalArrear(resultSet->getDouble(4));
		return data;
	}
};

/**
 * 欠费分析未收明细表字段匹配映射
 */
class AnalysisArrearsDetailMapper : public Mapper<AnalysisArrearsDO>
{
public:
	AnalysisArrearsDO mapper(ResultSet* resultSet) const override
	{
		AnalysisArrearsDO data;
		/*data.setId(resultSet->getString(1));
		data.setName(resultSet->getString(2));
		data.setSex(resultSet->getString(3));
		data.setAge(resultSet->getInt(4));*/
		return data;
	}
};

/**
 * 欠费分析当月未收情况表字段匹配映射
 */
class AnalysisArrearsMonthMapper : public Mapper<AnalysisArrearsDO>
{
public:
	AnalysisArrearsDO mapper(ResultSet* resultSet) const override
	{
		AnalysisArrearsDO data;
		/*data.setId(resultSet->getString(1));
		data.setName(resultSet->getString(2));
		data.setSex(resultSet->getString(3));
		data.setAge(resultSet->getInt(4));*/
		return data;
	}
};

#endif // !_ANALYSIS_ARREARS_MAPPER_H_