#pragma once
#ifndef _REPAIRTODO_DO_
#define _REPAIRTODO_DO_
#include "../DoInclude.h"



class RepairMaterialDO {
public:
	// 商品ID
	CC_SYNTHESIZE(string, res_id, ResId);
	// 商品名称
	CC_SYNTHESIZE(string, material_name, MaterialName);
	// 商品数量
	CC_SYNTHESIZE(int, material_count, MaterialCount);
	// 商品单位
	CC_SYNTHESIZE(string, material_unit, MaterialUnit);
	// 商品规格
	CC_SYNTHESIZE(string, material_specification, MaterialSpecification);
	// 商品单价
	CC_SYNTHESIZE(double, material_price, MaterialPrice);
};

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


	// 以下是办结需要的额外字段
	
	// 是否用料
	CC_SYNTHESIZE(string, is_material, IsMaterial);
	// 商品数量
	CC_SYNTHESIZE(string, material_count, MaterialCount);
	// 支付方式
	CC_SYNTHESIZE(string, pay_type,PayType);
	// 价格
	CC_SYNTHESIZE(string, material_price,MaterialPrice);
	
	// 商品单位
	CC_SYNTHESIZE(string, material_unit, MaterialUnit);

	// 商品规格
	CC_SYNTHESIZE(string, material_specifications, MaterialSpecifications);

	// 商品总金额
	CC_SYNTHESIZE(string, total_price, TotalPrice);

	//维修前照片路径
	CC_SYNTHESIZE(std::vector<string>, repair_before_photo_path, RepairBeforePhotoPath);
	//维修后照片路径
	CC_SYNTHESIZE(std::vector<string>, repair_after_photo_path, RepairAfterPhotoPath);
	//文件关系ID
	CC_SYNTHESIZE(string, file_rel_id, FileRelId);

	//文件类型
	CC_SYNTHESIZE(string, rel_type_cd, RelTypeCd);

	//存放方式
	CC_SYNTHESIZE(string, save_way, SaveWay);

	//对象ID
	CC_SYNTHESIZE(string, obj_id, ObjId);

	//文件真实名称
	CC_SYNTHESIZE(string, file_real_name, FileRealName);

	//文件存储名称
	CC_SYNTHESIZE(string, file_save_name, FileSaveName);


	// 商品ID
	CC_SYNTHESIZE(string, res_id, ResId);

	CC_SYNTHESIZE(std::vector<RepairMaterialDO>, materials, Materials);
	// 库存数
	CC_SYNTHESIZE(string, stock, Stock);

	// 用户ID
	CC_SYNTHESIZE(string, user_id, UserId);
	//CREATE TABLE `resource_store_use_record` (
	//	`rsur_id` varchar(30) NOT NULL COMMENT '使用记录id',
	//	`repair_id` varchar(30) NOT NULL COMMENT '报修id',
	//	`res_id` varchar(30) NOT NULL COMMENT '物品资源id',
	//	`b_id` varchar(30) DEFAULT '-1' COMMENT '业务ID',
	//	`community_id` varchar(30) NOT NULL COMMENT '小区id',
	//	`store_id` varchar(30) NOT NULL COMMENT '商户id',
	//	`quantity` varchar(100) NOT NULL COMMENT '数量',
	//	`unit_price` decimal(10, 2) DEFAULT NULL COMMENT '单价',
	//	`status_cd` varchar(12) NOT NULL DEFAULT '0' COMMENT '状态',
	//	`create_user_id` varchar(30) NOT NULL COMMENT '创建用户的id',
	//	`create_user_name` varchar(255) NOT NULL COMMENT '创建人',
	//	`create_time` timestamp NOT NULL DEFAULT CURRENT_TIMESTAMP COMMENT '创建时间',
	//	`remark` varchar(255) DEFAULT NULL COMMENT '备注',
	//	`resource_store_name` varchar(255) DEFAULT NULL COMMENT '商品名称',
	//	`state` varchar(30) DEFAULT NULL COMMENT '物品使用类型  1001 报废回收   2002 工单损耗   3003 公用损耗 '
	//	) ENGINE = InnoDB DEFAULT CHARSET = utf8mb3;
	// 使用记录ID
	CC_SYNTHESIZE(string, rsur_id, RsurId);
	// 商户ID
	CC_SYNTHESIZE(string, store_id, StoreId);
	// 数量
	CC_SYNTHESIZE(string, quantity, Quantity);
	// 单价
	CC_SYNTHESIZE(double, unit_price, UnitPrice);
	// 创建用户ID
	CC_SYNTHESIZE(string, create_user_id, CreateUserId);
	// 创建用户名称
	CC_SYNTHESIZE(string, create_user_name, CreateUserName);
	// 备注
	CC_SYNTHESIZE(string, remark, Remark);
	// 商品名称
	CC_SYNTHESIZE(string, resource_store_name, ResourceStoreName);
	// 物品使用类型
	CC_SYNTHESIZE(string, record_state, RecordState);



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
		repair_type = "";
		operate = "";
		repair_obj_type = "";
		repair_obj_id = "";
		maintenance_type = "";
		repair_channel = "";
		repair_materials = "";
		repair_fee = "";
		is_material = "";
		pay_type = "";
		total_price = "";
		res_id = "";
		repair_before_photo_path.clear();
		repair_after_photo_path.clear();
		materials.clear();
		stock = "";
		user_id = "";
		rsur_id = "";
		store_id = "";
		quantity = "";	
		unit_price = 0.0;
		create_user_id = "";
		create_user_name = "";
		remark = "";
		resource_store_name = "";
		record_state = "";
		material_count = "";
		material_price = 0.0;
		material_unit = "";
		file_rel_id = "";
		rel_type_cd = "";
		save_way = "";
		obj_id = "";
		file_real_name = "";
		file_save_name = "";
		material_specifications = "";



	}


};

// 给RepairToDoDO智能指针设定一个别名方便使用

typedef std::shared_ptr<RepairToDoDO> PtrRepairToDoDO;
#endif // !_REPAIRTODO_DO_
