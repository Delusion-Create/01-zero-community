#pragma once
#ifndef _TASKDETAILMAPPER_
#define _TASKDETAILMAPPER_

#include "Mapper.h"
#include "../../domain/do/task-detail/TaskDetailDO.h"

/**
 * ÅÉµ¥r_repair_pool²éÑ¯½á¹û×Ö¶ÎÆ¥ÅäÓ³Éä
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
 * ÅÉµ¥r_repair_type_user²éÑ¯½á¹û×Ö¶ÎÆ¥ÅäÓ³Éä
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
 * ÅÉµ¥r_repair_user²éÑ¯½á¹û×Ö¶ÎÆ¥ÅäÓ³Éä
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

class PtrExportTaskDetailMapper : public Mapper<PtrTaskDetailDO>
{
public:
	PtrTaskDetailDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<TaskDetailDO>();
		data->setRepairId(resultSet->getString(1));
		data->setRepairName(resultSet->getString(2));
		data->setTel(resultSet->getString(3));
		data->setRepairObjName(resultSet->getString(4));
		data->setTaskContext(resultSet->getString(5));
		data->setRepairTypeName(resultSet->getString(6));
		data->setMaintenanceTypeName(resultSet->getString(7));
		return data;
	}
};

class ExportCirculateMapper : public Mapper<TaskDetailDO>
{
public:
	TaskDetailDO mapper(ResultSet* resultSet) const override
	{
		TaskDetailDO data;
		data.setStaffName(resultSet->getString(1));
		data.setState(resultSet->getString(2));
		data.setStartTime(resultSet->getString(3));
		data.setCost(resultSet->getString(4));
		data.setUserContext(resultSet->getString(5));
		return data;
	}
};
#endif // !_TASKDETAILMAPPER_