#pragma once
#ifndef _REPAIRSETTINGDO_DO_
#define _REPAIRSETTINGDO_DO_
#include "../DoInclude.h"
/**
 * 示例数据库实体类
 */
class RepairSettingDO
{
	// 编号
	CC_SYNTHESIZE(string, id, Id);
	// 类型名称
	CC_SYNTHESIZE(string, repair_type_name, RepairTypeName);
	// 报修类型设置（添加）
	CC_SYNTHESIZE(string, repair_type_setting, RepairTypeSetting);
	// 派单方式 100 抢单 200 指派 300 轮训
	CC_SYNTHESIZE(string, repair_way, RepairWay);
	// 区域（小区分片ID）（需外联）
	CC_SYNTHESIZE(string, community_id, CommunityId);
	// 业主端展示 Y 是  N 否
	CC_SYNTHESIZE(string, is_show, IsShow);
	// 通知方式，SMS 短信 WECHAT 微信
	CC_SYNTHESIZE(string, notify_way, NotifyWay);


	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	CC_SYNTHESIZE(string, return_visit_flag, ReturnVisitFlag);
	// 填写说明（需添加）
	CC_SYNTHESIZE(string, instruction, Instruction);

	// 创建时间
	CC_SYNTHESIZE(string, createTime, CreateTime);
	// 修改时间
	CC_SYNTHESIZE(string, updateTime, UpdateTime);
public:
	RepairSettingDO() {}
};
// 给RepairSettingDO智能指针设定一个别名方便使用
typedef std::shared_ptr<RepairSettingDO> PtrRepairSettingDO;
#endif // _REPAIRSETTINGDO_H_