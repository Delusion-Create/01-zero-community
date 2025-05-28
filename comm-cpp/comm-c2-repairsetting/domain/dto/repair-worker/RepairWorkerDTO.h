#pragma once
#ifndef _REPAIRWORKERDTO_H_
#define _REPAIRWORKERDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 维修师傅新增数据传输对象
 */
class RepairWorkerQueryDTO : public oatpp::DTO
{
	DTO_INIT(RepairWorkerQueryDTO, DTO);
	// 维修师傅id
	API_DTO_FIELD_DEFAULT(String, staff_id, ZH_WORDS_GETTER("repairworker.field.name"));
	// 维修师傅名称
	API_DTO_FIELD_DEFAULT(String, staff_name, ZH_WORDS_GETTER("repairworker.field.level_cd"));
	// 维修类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairworker.field.tel"));
	// 状态编码
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("repairworker.field.sex"));
	// 说明
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("repairworker.field.email"));
	// 创建时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("repairworker.field.address"));
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 定义一个维修师傅信息的数据传输模型
 */
class RepairWorkerAddDTO : public oatpp::DTO
{
	DTO_INIT(RepairWorkerAddDTO, DTO);
	//id
	API_DTO_FIELD_DEFAULT(String, id, ZH_WORDS_GETTER("repairworker.field.id"));
	//用户ID
	API_DTO_FIELD_DEFAULT(String, user_id, ZH_WORDS_GETTER("repairworker.field.user_id"));
	//用户密码
	API_DTO_FIELD_DEFAULT(String, password, ZH_WORDS_GETTER("repairworker.field.password"));
	// 创建时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("repairworker.field.create_time"));
	//用户地区
	API_DTO_FIELD_DEFAULT(String, location_cd, ZH_WORDS_GETTER("repairworker.field.location_cd"));

	//用户年龄
	API_DTO_FIELD_DEFAULT(Int32, age, ZH_WORDS_GETTER("repairworker.field.age"));

	//业务ID
	API_DTO_FIELD_DEFAULT(String, b_id, ZH_WORDS_GETTER("repairworker.field.b_id"));

	//数据状态
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("repairworker.field.status_cd"));
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 定义一个维修师傅分页传输对象
 */
class RepairWorkerPageDTO : public PageDTO<RepairWorkerQueryDTO::Wrapper>
{
	DTO_INIT(RepairWorkerPageDTO, PageDTO<RepairWorkerQueryDTO::Wrapper>);
};

/**
 * 定义一个变更报修师傅状态的数据传输模型
 */
class RepairWorkerModifyDTO : public oatpp::DTO
{
	DTO_INIT(RepairWorkerModifyDTO, DTO);
	//维修师傅状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("repairsetting.repair-worker.state"));
	//维修师傅id
	API_DTO_FIELD_DEFAULT(String, staff_id, ZH_WORDS_GETTER("repairsetting.repair-worker.staff_id"));
	//备注
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("repairsetting.repair-worker.remark"));

};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRWORKERDTO_H_