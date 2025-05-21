#pragma once
#ifndef _ADDREPAIRSETTINGDTO_H_
#define _ADDREPAIRSETTINGDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 定义一个修改用户信息的数据传输模型
 */
class AddRepairSettingDTO : public oatpp::DTO
{
	DTO_INIT(AddRepairSettingDTO, DTO);
	// 类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.get.retypename"));
	// 报修类型设置（添加）
	API_DTO_FIELD_DEFAULT(String, repair_type_setting, ZH_WORDS_GETTER("repairsetting.get.retypesetting"));
	// 派单方式 100 抢单 200 指派 300 轮训
	API_DTO_FIELD_DEFAULT(String, repair_way, ZH_WORDS_GETTER("repairsetting.get.rway"));
	// 区域（小区分片ID）（需外联）
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("repairsetting.get.cid"));
	// 业主端展示 Y 是  N 否
	API_DTO_FIELD_DEFAULT(String, is_show, ZH_WORDS_GETTER("repairsetting.get.ishow"));
	// 通知方式，SMS 短信 WECHAT 微信
	API_DTO_FIELD_DEFAULT(String, notify_way, ZH_WORDS_GETTER("repairsetting.get.nway"));
	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	API_DTO_FIELD_DEFAULT(String, return_visit_flag, ZH_WORDS_GETTER("repairsetting.get.rvisitflag"));
	// 说明暂时未添加

};

/**
 * 定义一个用户信息分页传输对象
 */
class AddRepairSettingPageDTO : public PageDTO<AddRepairSettingDTO::Wrapper>
{
	DTO_INIT(AddRepairSettingPageDTO, PageDTO<AddRepairSettingDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _ADDREPAIRSETTINGDTO_H_