
#pragma once
#ifndef _REPAIRWORKERDTO_H_
#define _REPAIRWORKERDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 定义一个显示报修师傅名称的数据传输模型
 */
class RepairWorkerNameDTO : public oatpp::DTO
{
	DTO_INIT(RepairWorkerNameDTO, DTO);
	// 维修类型
	API_DTO_FIELD_DEFAULT(String, repair_type, ZH_WORDS_GETTER("repair-worker.field.repair_type"));
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repair-worker.field.repair_type_name"));
	API_DTO_FIELD_DEFAULT(String, staff_name, ZH_WORDS_GETTER("repair-worker.field.staff_name"));
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("repair-worker.field.community_id"));
};
/**
 * 定义一个变更报修师傅状态的数据传输模型
 */
class ModifyRepairWorkerDTO : public oatpp::DTO
{
	DTO_INIT(ModifyRepairWorkerDTO, DTO);
	// 维修类型
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("repair-worker.field.state"));
	API_DTO_FIELD_DEFAULT(String, staff_id, ZH_WORDS_GETTER("repair-worker.field.staff_id"));
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("repair-worker.field.remark"));
};

/**
 * 维修师傅新增数据传输对象
 */
class RepairWorkerAddDTO : public oatpp::DTO
{
	DTO_INIT(RepairWorkerAddDTO, DTO);
	// 名称
	API_DTO_FIELD_DEFAULT(String, name, ZH_WORDS_GETTER("repairworker.field.name"));
	// 岗位 用户级别
	API_DTO_FIELD_DEFAULT(Int32, level_cd, ZH_WORDS_GETTER("repairworker.field.level_cd"));
	// 手机号
	API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("repairworker.field.tel"));
	// 性别
	API_DTO_FIELD_DEFAULT(String, sex, ZH_WORDS_GETTER("repairworker.field.sex"));
	// 邮箱
	API_DTO_FIELD_DEFAULT(String, email, ZH_WORDS_GETTER("repairworker.field.email"));
	// 家庭住址
	API_DTO_FIELD_DEFAULT(String, address, ZH_WORDS_GETTER("repairworker.field.address"));
	//组织ID
	API_DTO_FIELD_DEFAULT(String, org_id, ZH_WORDS_GETTER("repairworker.field.org_id"));
	//照片路径
	API_DTO_FIELD_DEFAULT(String, photo_path, ZH_WORDS_GETTER("repairworker.field.photo_path"));
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 定义一个维修师傅信息的数据传输模型
 */
class RepairWorkerDTO : public RepairWorkerAddDTO
{
	DTO_INIT(RepairWorkerDTO, RepairWorkerAddDTO);
	//id
	API_DTO_FIELD_DEFAULT(String, id, ZH_WORDS_GETTER("repairworker.field.id"));
	//用户ID
	API_DTO_FIELD_DEFAULT(String, user_id, ZH_WORDS_GETTER("repairworker.field.user_id"));
	//用户密码
	API_DTO_FIELD_DEFAULT(String, password, ZH_WORDS_GETTER("repairworker.field.password"));

	//用户地区
	API_DTO_FIELD_DEFAULT(String, location_cd, ZH_WORDS_GETTER("repairworker.field.location_cd"));

	//用户年龄
	API_DTO_FIELD_DEFAULT(Int32, age, ZH_WORDS_GETTER("repairworker.field.age"));

	//业务ID
	API_DTO_FIELD_DEFAULT(String, b_id, ZH_WORDS_GETTER("repairworker.field.b_id"));

	//数据状态
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("repairworker.field.status_cd"));

};

/**
 * 定义一个维修师傅分页传输对象
 */
class RepairWorkerPageDTO : public PageDTO<RepairWorkerDTO::Wrapper>
{
	DTO_INIT(RepairWorkerPageDTO, PageDTO<RepairWorkerDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRWORKERDTO_H_