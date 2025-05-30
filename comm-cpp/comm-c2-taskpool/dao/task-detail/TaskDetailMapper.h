#pragma once
#ifndef _TASKDETAILMAPPER_
#define _TASKDETAILMAPPER_

#include "Mapper.h"
#include "../../domain/do/task-detail/TaskDetailDO.h"

/**
 * 派单r_repair_pool查询结果字段匹配映射
 */
class RepairPoolMapper : public Mapper<TaskDetailDO>
{
public:
	TaskDetailDO mapper(ResultSet* resultSet) const override
	{
		TaskDetailDO data;
		data.setRepairType(resultSet->getString(1));
		data.setCommunityId(resultSet->getString(2));
		return data;
	}
};

/**
 * 派单r_repair_type_user查询结果字段匹配映射
 */
class RepairTypeUserMapper : public Mapper<TaskDetailDO>
{
public:
	TaskDetailDO mapper(ResultSet* resultSet) const override
	{
		TaskDetailDO data;
		data.setStaffId(resultSet->getString(1));
		data.setStaffName(resultSet->getString(2));
		return data;
	}
};
/**
 * 派单r_repair_user查询结果字段匹配映射
 */
class RepairUserMapper : public Mapper<TaskDetailDO>
{
public:
	TaskDetailDO mapper(ResultSet* resultSet) const override
	{
		TaskDetailDO data;
		data.setRuId(resultSet->getString(1));
		data.setStaffId(resultSet->getString(2));
		data.setStaffName(resultSet->getString(3));
		return data;
	}
};

#endif // !_TASKDETAILMAPPER_