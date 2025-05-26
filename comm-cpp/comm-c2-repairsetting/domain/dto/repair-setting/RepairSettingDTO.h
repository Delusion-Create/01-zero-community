#pragma once
#ifndef _REPAIRSETTINGDTO_H_
#define _REPAIRSETTINGDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 定义一个获取报修设置类型列表的数据传输模型
 */
class RepairSettingGetDTO : public oatpp::DTO
{
	DTO_INIT(RepairSettingGetDTO, DTO);
	// 类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypename"));
	// 派单方式 100 抢单 200 指派 300 轮训
	API_DTO_FIELD_DEFAULT(String, repair_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.rway"));
	// 报修类型设置（添加）
	API_DTO_FIELD_DEFAULT(String, repair_type_setting, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypesetting"));
	// 区域（小区分片ID）（需外联）
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("repairsetting.repair-mysql.cid"));
	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	API_DTO_FIELD_DEFAULT(String, return_visit_flag, ZH_WORDS_GETTER("repairsetting.repair-mysql.rvisitflag"));
};

/**
/* 定义一个获取详细报修设置类型列表的数据传输模型
*/
class RepairSettingDetailGetDTO : public RepairSettingGetDTO
{
	DTO_INIT(RepairSettingDetailGetDTO, DTO);
	// 业主端展示 Y 是  N 否
	API_DTO_FIELD_DEFAULT(String, is_show, ZH_WORDS_GETTER("repairsetting.repair-mysql.ishow"));
	// 通知方式，SMS 短信 WECHAT 微信
	API_DTO_FIELD_DEFAULT(String, notify_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.nway"));
};

/**
 * 定义一个获取报修设置类型列表分页传输对象
 */
class RepairSettingGetPageDTO : public PageDTO<RepairSettingDetailGetDTO::Wrapper>
{
	DTO_INIT(RepairSettingGetPageDTO, PageDTO<RepairSettingDetailGetDTO::Wrapper>);
};

/**
 * 定义一个添加报修设置类型的数据传输模型
 */
class RepairSettingAddDTO : public oatpp::DTO
{
	DTO_INIT(RepairSettingAddDTO, DTO);
	// 类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypename"));
	// 报修类型设置（添加）
	API_DTO_FIELD(String, repair_type_setting, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypesetting"), true, ZH_WORDS_GETTER("repairsetting.repair-default.setting"));
	// 派单方式 100 抢单 200 指派 300 轮训
	API_DTO_FIELD(String, repair_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.rway"), true, ZH_WORDS_GETTER("repairsetting.repair-default.repway"));
	// 区域（小区分片ID）（需外联）
	API_DTO_FIELD(String, community_id, ZH_WORDS_GETTER("repairsetting.repair-mysql.cid"), true, ZH_WORDS_GETTER("repairsetting.repair-default.id"));
	// 业主端展示 Y 是  N 否
	API_DTO_FIELD(String, is_show, ZH_WORDS_GETTER("repairsetting.repair-mysql.ishow"), true, ZH_WORDS_GETTER("repairsetting.repair-default.show"));
	// 通知方式，SMS 短信 WECHAT 微信
	API_DTO_FIELD(String, notify_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.nway"), true, ZH_WORDS_GETTER("repairsetting.repair-default.notiway"));
	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	API_DTO_FIELD(String, return_visit_flag, ZH_WORDS_GETTER("repairsetting.repair-mysql.rvisitflag"), true, ZH_WORDS_GETTER("repairsetting.repair-default.visit"));
	// 填写说明
	API_DTO_FIELD_DEFAULT(String, instruction, ZH_WORDS_GETTER("repairsetting.repair-mysql.ishow"));
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 定义一个添加报修设置类型分页传输对象
 */
class RepairSettingAddPageDTO : public PageDTO<RepairSettingAddDTO::Wrapper>
{
	DTO_INIT(RepairSettingAddPageDTO, PageDTO<RepairSettingAddDTO::Wrapper>);
};

/**
 * 定义一个修改报修类型的数据传输模型
 */
class RepairSettingModifyDTO : public oatpp::DTO
{
	DTO_INIT(RepairSettingModifyDTO, DTO);
	// 编号
	DTO_FIELD(String, id);
	DTO_FIELD_INFO(id) {
		info->description = ZH_WORDS_GETTER("repairsetting.repair-mysql.id");
	}
	// 类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypename"));
	// 报修类型设置（添加）
	API_DTO_FIELD(String, repair_type_setting, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypesetting"), true, ZH_WORDS_GETTER("repairsetting.repair-default.setting"));
	// 派单方式 100 抢单 200 指派 300 轮训
	API_DTO_FIELD(String, repair_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.rway"), true, ZH_WORDS_GETTER("repairsetting.repair-default.repway"));
	// 区域（小区分片ID）（需外联）
	API_DTO_FIELD(String, community_id, ZH_WORDS_GETTER("repairsetting.repair-mysql.cid"), true, ZH_WORDS_GETTER("repairsetting.repair-default.id"));
	// 业主端展示 Y 是  N 否
	API_DTO_FIELD(String, is_show, ZH_WORDS_GETTER("repairsetting.repair-mysql.ishow"), true, ZH_WORDS_GETTER("repairsetting.repair-default.show"));
	// 通知方式，SMS 短信 WECHAT 微信
	API_DTO_FIELD(String, notify_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.nway"), true, ZH_WORDS_GETTER("repairsetting.repair-default.notiway"));
	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	API_DTO_FIELD(String, return_visit_flag, ZH_WORDS_GETTER("repairsetting.repair-mysql.rvisitflag"), true, ZH_WORDS_GETTER("repairsetting.repair-default.visit"));
	// 填写说明
	API_DTO_FIELD_DEFAULT(String, instruction, ZH_WORDS_GETTER("repairsetting.repair-mysql.ishow"));
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 定义一个修改报修类型的分页传输对象
 */
class RepairSettingModifyPageDTO : public PageDTO<RepairSettingModifyDTO::Wrapper>
{
	DTO_INIT(RepairSettingModifyPageDTO, PageDTO<RepairSettingModifyDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRSETTINGDTO_H_