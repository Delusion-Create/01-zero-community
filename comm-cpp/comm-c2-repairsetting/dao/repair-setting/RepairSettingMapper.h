#ifndef _REPAIRSETTINGMAPPER_H_
#define _REPAIRSETTINGMAPPER_H_
#include "Mapper.h"
#include "../../domain/do/repair-setting/RepairSettingDO.h"
/**
 * 获取报修类型设置字段匹配映射
 */
class RepairSettingMapper : public Mapper<RepairSettingDO>
{
public:
	RepairSettingDO mapper(ResultSet* resultSet) const override
	{
		RepairSettingDO data;
		data.setId(resultSet->getString(1));
		return data;
	}
};

/**
 * 获取报修类型设置匹配映射-创建智能指针对象
 */
class PtrRepairSettingMapper : public Mapper<PtrRepairSettingDO>
{
public:
	PtrRepairSettingDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<RepairSettingDO>();
		data->setId(resultSet->getString(1));
		data->setName(resultSet->getString(2));
		return data;
	}
};
#endif // !_REPAIRSETTINGMAPPER_H_