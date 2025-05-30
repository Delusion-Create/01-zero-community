#pragma once
#ifndef _TASKDETAILDO_H_
#define _TASKDETAILDO_H_
#include "../DoInclude.h"

/**
 * 工单详情数据库实体类
 */
class TaskDetailDO
{
	// 工单编号（前端传入）
	CC_SYNTHESIZE(string, repairId, RepairId);
	// 报修师傅
	CC_SYNTHESIZE(string, staffName, StaffName);
	// 处理意见
	CC_SYNTHESIZE(string, context, Context);
	// 创建时间
	CC_SYNTHESIZE(string, createTime, CreateTime)
	// 报修派单ID
	CC_SYNTHESIZE(string, ruId, RuId);
	// 业务ID
	CC_SYNTHESIZE(string, bId, BId);
	// 报修类型
	CC_SYNTHESIZE(string, repairType, RepairType);
	// 小区编号
	CC_SYNTHESIZE(string, communityId, CommunityId);
	// 报修师傅ID
	CC_SYNTHESIZE(string, staffId, StaffId);
public:
	TaskDetailDO()
	{
		repairId = "";
		staffName = "";
		context = "";
		createTime = "";
		ruId = "";
		bId = "";
		repairType = "";
		communityId = "";
		staffId = "";
	}

};

typedef std::shared_ptr<TaskDetailDO> PtrTaskDetailDO;
#endif // !_TASKDETAILDO_H_