#pragma once
#ifndef _FORCEBACKDO_H_
#define _FORCEBACKDO_H_
#include "../DoInclude.h"
/**
 * 示例数据库实体类
 * 前端可以操作的字段：repair_type_name、repair_name、tel
 * 后端自动生成其他字段
 */
class ForceBackDO
{
	// 工单编码  （C++数据类型，mysql中表名，大驼峰命名法）
	//CC_SYNTHESIZE(string, setting_id, SettingId);
	//位置
	CC_SYNTHESIZE(string, repair_obj_name, RepairObjName);
	// 报修类型 
	CC_SYNTHESIZE(string, repair_type, RepairType);
	// 报修人
	CC_SYNTHESIZE(string, repair_name, RepairName);
	//联系方式
	CC_SYNTHESIZE(string, tel, Tel);
	//预约时间
	CC_SYNTHESIZE(string, appointment_time, AppointmentTime);
	//提交时间
	CC_SYNTHESIZE(string, create_time, CreateTime);
	//状态
	CC_SYNTHESIZE(string, state, State);
	//报修id
	CC_SYNTHESIZE(string, repair_id, RepairId);
	// 维修类型
	CC_SYNTHESIZE(string, maintenance_type, MaintenanceType);
	//维修物料
	CC_SYNTHESIZE(string, repair_materials, RepairMaterials);
	//总价
	CC_SYNTHESIZE(string, repair_fee, RepairFee);
	//支付方式
	CC_SYNTHESIZE(string, pay_type, PayType);
	//报修类型-中文映射
	CC_SYNTHESIZE(string, repair_type_detail, RepairTypeDetail);
	//报修状态-中文映射
	CC_SYNTHESIZE(string, state_detail, StateDetail);
public:
	ForceBackDO() {
		repair_type = "";
		repair_name = "";
		tel = "";
	}
};

// 给SampleDO智能指针设定一个别名方便使用
typedef std::shared_ptr<ForceBackDO> PtrForceBackDO;
#endif // !_FORCEBACKDO_H_
