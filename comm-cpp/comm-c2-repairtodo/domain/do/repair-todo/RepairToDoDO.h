#pragma once
#ifndef _REPAIRTODO_DO_
#define _REPAIRTODO_DO_
#include "../DoInclude.h"

/**
 * 示例数据库实体类
 */
class RepairToDoDO
{
	// 报修Id
	CC_SYNTHESIZE(string, repair_id, RepairId);
	// 报修人姓名
	CC_SYNTHESIZE(string, repair_name, RepairName);
	// 报修人电话
	CC_SYNTHESIZE(string, tel, Tel);
	// 年龄
	CC_SYNTHESIZE(int, age, Age);

	//数据状态
	CC_SYNTHESIZE(string, status_cd, StatusCd);
	// 报修对象名称（位置）
	CC_SYNTHESIZE(string, repair_obj_name, RepairObjName);

	// 报修类型名称
	CC_SYNTHESIZE(string, repair_type_name, RepairTypeName);

	// 预约时间
	CC_SYNTHESIZE(string, appointment_time, AppointmentTime);

	// 状态
	CC_SYNTHESIZE(string, state, State);


	// 维修师傅名称
	CC_SYNTHESIZE(string, staff_name, StaffName);

	// 状态明细
	CC_SYNTHESIZE(string, state_detail, StateDetail);

	/*
	* 以下是r_repair_user表的字段
	*/
	// 保修派单ID
	CC_SYNTHESIZE(string, ru_id, RuId);
	// 业务ID
	CC_SYNTHESIZE(string, b_id, BId);
	// 小区ID
	CC_SYNTHESIZE(string, community_id, CommunityId);
	// 创建时间
	CC_SYNTHESIZE(string, create_time, CreateTime);
	// r_repair_user状态
	CC_SYNTHESIZE(string, ru_state, RuState);
	// 报修内容
	CC_SYNTHESIZE(string, context, Context);
	// 数据状态
	CC_SYNTHESIZE(string, ru_status_cd, RuStatusCd);
	// 当前处理员工
	CC_SYNTHESIZE(string, ru_staff_id, RuStaffId);
	// 当前处理员工名称
	CC_SYNTHESIZE(string, ru_staff_name, RuStaffName);
	//上一节点处理员工
	CC_SYNTHESIZE(string, pre_staff_id, PreStaffId);
	//上一节点处理员工名称
	CC_SYNTHESIZE(string, pre_staff_name, PreStaffName);
	// 开始时间
	CC_SYNTHESIZE(string, start_time, StartTime);
	// 结束时间
	CC_SYNTHESIZE(string, end_time, EndTime);
	// 事件 startUser开始用户，auditUser审核处理员工
	CC_SYNTHESIZE(string, repair_event, RepairEvent);
	// 上一节点处理ID
	CC_SYNTHESIZE(string, pre_ru_id, PreRuId);

	/*
	* 以下是r_repair_pool表的字段
	*/
	// 报修类型
	CC_SYNTHESIZE(string, repair_type, RepairType);
	// 数据状态 添加ADD 删除DEL 修改MOD
	CC_SYNTHESIZE(string, operate, Operate);


	// 报修对象类型 001小区 002楼栋 003单元 004房间
	CC_SYNTHESIZE(string, repair_obj_type, RepairObjType);
	// 报修对象Id
	CC_SYNTHESIZE(string, repair_obj_id, RepairObjId);
	// 维修类型
	CC_SYNTHESIZE(string, maintenance_type, MaintenanceType);
	// 报修渠道
	CC_SYNTHESIZE(string, repair_channel, RepairChannel);
	// 维修物料
	CC_SYNTHESIZE(string, repair_materials, RepairMaterials);
	//费用明细
	CC_SYNTHESIZE(string, repair_fee, RepairFee);
	//支付方式
	CC_SYNTHESIZE(string, pay_type, PayType);

public:
	RepairToDoDO() {
		repair_id = "";
		repair_name = "";
		tel = "";
		age = 0;

		repair_obj_name = "";
		repair_type_name = "";
		appointment_time = "";
		state = "";
		context = "";
		staff_name = "";
		state_detail = "";
		ru_id = "";
		b_id = "";
		community_id = "";
		create_time = "";
		ru_state = "";
		ru_status_cd = "";
		ru_staff_id = "";
		ru_staff_name = "";
		pre_staff_id = "";
		pre_staff_name = "";
		start_time = "";
		end_time = "";
		repair_event = "";
		pre_ru_id = "";



	}


};

// 给RepairToDoDO智能指针设定一个别名方便使用

typedef std::shared_ptr<RepairToDoDO> PtrRepairToDoDO;
#endif // !_REPAIRTODO_DO_
