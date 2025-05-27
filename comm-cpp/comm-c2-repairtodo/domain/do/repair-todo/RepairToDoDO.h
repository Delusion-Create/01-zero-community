#pragma once
#ifndef _REPAIRTODO_DO_
#define _REPAIRTODO_DO_
#include "../DoInclude.h"

/*
* 数据库表名：repair_pool
  `repair_id` varchar(30) NOT NULL COMMENT '报修ID',
  `b_id` varchar(30) DEFAULT '-1' COMMENT '业务ID',
  `community_id` varchar(30) NOT NULL COMMENT '小区ID',
  `repair_type` varchar(30) NOT NULL COMMENT '报修类型',
  `repair_name` varchar(30) NOT NULL COMMENT '报修人姓名',
  `tel` varchar(11) NOT NULL COMMENT '手机号',
  `context` longtext NOT NULL COMMENT '报修内容',
  `create_time` timestamp NOT NULL DEFAULT CURRENT_TIMESTAMP COMMENT '创建时间',
  `state` varchar(4) NOT NULL COMMENT '报修状态，请查看state 表',
  `status_cd` varchar(30) NOT NULL DEFAULT '0' COMMENT '数据状态',
  `repair_obj_type` varchar(12) NOT NULL COMMENT '报修对象类型 001 小区 002 楼栋 003 单元 004 房屋',
  `repair_obj_id` varchar(30) NOT NULL COMMENT '报修对象ID',
  `repair_obj_name` varchar(30) NOT NULL COMMENT '报修对象名称',
  `appointment_time` timestamp NOT NULL DEFAULT CURRENT_TIMESTAMP COMMENT '预约时间',
  `maintenance_type` varchar(10) DEFAULT NULL COMMENT '维修类型  1001有偿服务  1002无偿服务',
  `repair_channel` varchar(2) DEFAULT NULL COMMENT '报修渠道  D员工代客报修  T电话报修 Z业主自主保修',
  `repair_materials` varchar(255) DEFAULT NULL COMMENT '维修物料',
  `repair_fee` varchar(255) DEFAULT NULL COMMENT '费用明细：单价*数量=总价',
  `pay_type` varchar(255) DEFAULT NULL COMMENT '支付方式1、现金2、微信转账3、微信公众号4支付宝',
*/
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

	// 报修对象名称（位置）
	CC_SYNTHESIZE(string, repair_obj_name, RepairObjName);

	// 报修类型名称
	CC_SYNTHESIZE(string, repair_type_name, RepairTypeName);

	// 预约时间
	CC_SYNTHESIZE(string, appointment_time, AppointmentTime);

	// 状态
	CC_SYNTHESIZE(string, state, State);

	// 报修内容
	CC_SYNTHESIZE(string, context, Context);

	// 维修师傅名称
	CC_SYNTHESIZE(string, staff_name, StaffName);

	// 状态明细
	CC_SYNTHESIZE(string, state_detail, StateDetail);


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
	}


};

// 给RepairToDoDO智能指针设定一个别名方便使用

typedef std::shared_ptr<RepairToDoDO> PtrRepairToDoDO;
#endif // !_REPAIRTODO_DO_
