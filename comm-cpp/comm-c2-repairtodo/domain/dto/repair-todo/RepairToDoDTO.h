#pragma once
#ifndef _REPAIRTODODTO_H_
#define _REPAIRTODODTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class RepairToDoAddDTO : public oatpp::DTO
{
	DTO_INIT(RepairToDoAddDTO, DTO);
	//工单编号
	API_DTO_FIELD_DEFAULT(String, repair_id, ZH_WORDS_GETTER("repairtodo.field.repair_id"));
	// 报修人
	API_DTO_FIELD_DEFAULT(String, repair_name, ZH_WORDS_GETTER("repairtodo.field.repair_name"));
	// 报修人电话
	API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("repairtodo.field.tel"));
	// 报修类型
	API_DTO_FIELD_DEFAULT(String, repair_type, ZH_WORDS_GETTER("repairtodo.field.repair_type"));
	// 报修状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("repairtodo.field.state"));

};


class RepairToDoQueryDTO : public oatpp::DTO
{
	DTO_INIT(RepairToDoQueryDTO, DTO);
	// 报修人
	API_DTO_FIELD_DEFAULT(String, repair_name, ZH_WORDS_GETTER("repairtodo.field.repair_name"));
	// 报修人电话
	API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("repairtodo.field.tel"));
	// 报修状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("repairtodo.field.state"));
	// 位置信息
	API_DTO_FIELD_DEFAULT(String, repair_obj_name, ZH_WORDS_GETTER("repairtodo.field.repair_obj_name"));
	// 维修类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairtodo.field.repair_type_name"));
	// 预约时间
	API_DTO_FIELD_DEFAULT(String, appointment_time, ZH_WORDS_GETTER("repairtodo.field.appointment_time"));
	// 状态明细
	API_DTO_FIELD_DEFAULT(String, state_detail, ZH_WORDS_GETTER("repairtodo.field.state_detail"));

};


//定义一个查询所有维修类型的DTO
class RepairToDoQueryAllRepairTypeDTO : public oatpp::DTO
{
	DTO_INIT(RepairToDoQueryAllRepairTypeDTO, DTO);
	// 维修类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairtodo.field.repair_type_name"));

};

//定义一个查询所有维修师傅的DTO
class RepairToDoQueryAllStaffDTO : public oatpp::DTO
{
	DTO_INIT(RepairToDoQueryAllStaffDTO, DTO);
	// 维修类型名称
	API_DTO_FIELD_DEFAULT(String, staff_name, ZH_WORDS_GETTER("repairtodo.field.staff_name"));

};





/**
 * 定义一个维修代办信息明细
 */
class RepairToDoDTO :public RepairToDoAddDTO
{
	DTO_INIT(RepairToDoDTO, RepairToDoAddDTO);

	// 维修前照片路径
	API_DTO_FIELD_DEFAULT(String, before_photo_path, ZH_WORDS_GETTER("repairtodo.field.before_photo_path"));
	// 维修后照片路径
	API_DTO_FIELD_DEFAULT(String, after_photo_path, ZH_WORDS_GETTER("repairtodo.field.after_photo_path"));

	// 维修人员名称
	API_DTO_FIELD_DEFAULT(String, staff_name, ZH_WORDS_GETTER("repairtodo.field.staff_name"));
	// 报修对象类型 001 小区 002 楼栋 003 单元 004 房屋
	API_DTO_FIELD_DEFAULT(String, repair_obj_type, ZH_WORDS_GETTER("repairtodo.field.repair_obj_type"));
	// 提交时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("repairtodo.field.create_time"));
	// 报修内容
	API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("repairtodo.field.context"));
	// 开始时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("repairtodo.field.start_time"));
	// 结束时间
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("repairtodo.field.end_time"));
	// 位置信息
	API_DTO_FIELD_DEFAULT(String, repair_obj_name, ZH_WORDS_GETTER("repairtodo.field.repair_obj_name"));
	// 维修类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairtodo.field.repair_type_name"));
	// 预约时间
	API_DTO_FIELD_DEFAULT(String, appointment_time, ZH_WORDS_GETTER("repairtodo.field.appointment_time"));
	// 状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("repairtodo.field.state"));
};


//改单操作：负载信息
class RepairToDoUpdateDTO : public oatpp::DTO
{
	DTO_INIT(RepairToDoUpdateDTO, DTO);
	// 报修单ID
	API_DTO_FIELD(String, repair_id, ZH_WORDS_GETTER("repairtodo.field.repair_id"),true,"822024021727861281");
	// 处理意见
	API_DTO_FIELD(String, context, ZH_WORDS_GETTER("repairtodo.field.context"),true,ZH_WORDS_GETTER("repairtodo.field.context_update_example"));
	// 报修师傅
	API_DTO_FIELD(String, staff_name, ZH_WORDS_GETTER("repairtodo.field.staff_name"),true,ZH_WORDS_GETTER("repairtodo.field.staff_name_example"));
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

//暂停操作：负载信息
class RepairToDoUpdateToSuspendDTO : public oatpp::DTO
{
	DTO_INIT(RepairToDoUpdateToSuspendDTO, DTO);
	// 报修单ID
	API_DTO_FIELD(String, repair_id, ZH_WORDS_GETTER("repairtodo.field.repair_id"),true,"822024021727861281");
	// 暂停意见
	API_DTO_FIELD(String, context, ZH_WORDS_GETTER("repairtodo.field.suspend_context"),true,ZH_WORDS_GETTER("repairtodo.field.context_suspend_example"));
};


//退单操作：负载信息
class RepairToDoUpdateToRemoveDTO : public oatpp::DTO
{
	DTO_INIT(RepairToDoUpdateToRemoveDTO, DTO);
	// 报修单ID
	API_DTO_FIELD(String, repair_id, ZH_WORDS_GETTER("repairtodo.field.repair_id"),true,"822024021727861281");
	// 暂停意见
	API_DTO_FIELD(String, context, ZH_WORDS_GETTER("repairtodo.field.remove_context"),true,ZH_WORDS_GETTER("repairtodo.field.context_remove_example"));
};





//办结操作：负载信息
class RepairToDoUpdateToFinishDTO : public oatpp::DTO
{
	DTO_INIT(RepairToDoUpdateToFinishDTO, DTO);
	// 报修单ID
	API_DTO_FIELD(String, repair_id, ZH_WORDS_GETTER("repairtodo.field.repair_id"), true, "822024021727861281");
	// 是否用料
	API_DTO_FIELD(Boolean, is_material, ZH_WORDS_GETTER("repairtodo.field.is_material"), true, "1");

	// 

	// 处理意见
	API_DTO_FIELD(String, context, ZH_WORDS_GETTER("repairtodo.field.finish_context"), true, ZH_WORDS_GETTER("repairtodo.field.context_finish_example"));
	// 维修照片路径
	API_DTO_FIELD(List<String>, repair_before_photo_path, ZH_WORDS_GETTER("repairtodo.field.repair_before_photo_path"), true, []() {
		auto list = List<String>::createShared();
		list->push_back("D:\\computer practice\\imgs\\repair_before_1.jpg");
		list->push_back("D:\\computer practice\\imgs\\repair_before_2.jpg");
		list->push_back("D:\\computer practice\\imgs\\repair_before_3.jpg");
		return list;
		}());

	// 维修后照片路径
	API_DTO_FIELD(List<String>, repair_after_photo_path, ZH_WORDS_GETTER("repairtodo.field.repair_after_photo_path"), true, []() {
		auto list = List<String>::createShared();
		list->push_back("D:\\computer practice\\imgs\\repair_after_1.jpg");
		list->push_back("D:\\computer practice\\imgs\\repair_after_2.jpg");
		list->push_back("D:\\computer practice\\imgs\\repair_after_3.jpg");
		return list;
		}());
	
};

/**
 * 定义一个报修代办信息分页传输对象
 */
class RepairToDoPageDTO : public PageDTO<RepairToDoQueryDTO::Wrapper>
{
	DTO_INIT(RepairToDoPageDTO, PageDTO<RepairToDoQueryDTO::Wrapper>);
};


/**
 * 定义一个报修类型信息分页传输对象
 */
class RepairToDoQueryAllRepairTypePageDTO : public PageDTO<RepairToDoQueryAllRepairTypeDTO::Wrapper>
{
	DTO_INIT(RepairToDoQueryAllRepairTypePageDTO, PageDTO<RepairToDoQueryAllRepairTypeDTO::Wrapper>);
};


/**
 * 定义一个报修师傅信息分页传输对象
 */
class RepairToDoQueryAllStaffPageDTO : public PageDTO<RepairToDoQueryAllStaffDTO::Wrapper>
{
	DTO_INIT(RepairToDoQueryAllStaffPageDTO, PageDTO<RepairToDoQueryAllStaffDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // ! _REPAIRTODODTO_H_