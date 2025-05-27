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

	// 报修类型设置(yaml没加)(新)
	API_DTO_FIELD_DEFAULT(String, repair_setting_type, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypesetting"));

	// 派单方式 100 抢单 200 指派 300 轮训
	API_DTO_FIELD_DEFAULT(String, repair_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.rway"));

	// 区域（小区分片ID）(新)
	API_DTO_FIELD_DEFAULT(String, public_area, ZH_WORDS_GETTER("repairsetting.repair-mysql.cid"));

	// 业主段展示（新）
	API_DTO_FIELD_DEFAULT(String, is_show, "is_show");

	// 通知方式（新）
	API_DTO_FIELD_DEFAULT(String, notify_way, "notify_way");

	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	API_DTO_FIELD_DEFAULT(String, return_visit_flag, ZH_WORDS_GETTER("repairsetting.repair-mysql.rvisitflag"));

	// 创建时间（新）
	API_DTO_FIELD_DEFAULT(String, create_time, "create_time");

	//// 报修类型设置（添加）(错误内容)
	//API_DTO_FIELD_DEFAULT(String, repair_type_setting, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypesetting"));
	//// 区域（小区分片ID）（需外联）(错误内容)
	//API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("repairsetting.repair-mysql.cid"));
};

// 到时候删掉
/**
/* 定义一个获取详细报修设置类型列表的数据传输模型
*/
//class RepairSettingDetailGetDTO : public RepairSettingGetDTO
//{
//	DTO_INIT(RepairSettingDetailGetDTO, DTO);
//	// 业主端展示 Y 是  N 否
//	API_DTO_FIELD_DEFAULT(String, is_show, ZH_WORDS_GETTER("repairsetting.repair-mysql.ishow"));
//	// 通知方式，SMS 短信 WECHAT 微信
//	API_DTO_FIELD_DEFAULT(String, notify_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.nway"));
//};

// 修改继承类为RepairSettingGetDTO
/**
 * 定义一个获取报修设置类型列表分页传输对象
 */
//class RepairSettingGetPageDTO : public PageDTO<RepairSettingDetailGetDTO::Wrapper>
//{
//	DTO_INIT(RepairSettingGetPageDTO, PageDTO<RepairSettingDetailGetDTO::Wrapper>);
//};

class RepairSettingGetPageDTO : public PageDTO<RepairSettingGetDTO::Wrapper>
{
	DTO_INIT(RepairSettingGetPageDTO, PageDTO<RepairSettingGetDTO::Wrapper>);
};

/**
 * 定义一个添加报修设置类型的数据传输模型
 */
class RepairSettingAddDTO : public oatpp::DTO
{
	DTO_INIT(RepairSettingAddDTO, DTO);
	// 类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypename"));

	// 报修类型设置(yaml没加)(新)
	API_DTO_FIELD(String, repair_setting_type, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypesetting"), true, "repair_setting_type");

	// 派单方式 100 抢单 200 指派 300 轮训
	API_DTO_FIELD(String, repair_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.rway"), true, ZH_WORDS_GETTER("repairsetting.repair-default.repway"));

	// 公共区域(public_area)
	API_DTO_FIELD(String, public_area, ZH_WORDS_GETTER("repairsetting.repair-mysql.rway"), true, "public_area");

	// 业主端展示 Y 是  N 否
	API_DTO_FIELD(String, is_show, ZH_WORDS_GETTER("repairsetting.repair-mysql.ishow"), true, ZH_WORDS_GETTER("repairsetting.repair-default.show"));
	// 通知方式，SMS 短信 WECHAT 微信
	API_DTO_FIELD(String, notify_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.nway"), true, ZH_WORDS_GETTER("repairsetting.repair-default.notiway"));
	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	API_DTO_FIELD(String, return_visit_flag, ZH_WORDS_GETTER("repairsetting.repair-mysql.rvisitflag"), true, ZH_WORDS_GETTER("repairsetting.repair-default.visit"));

	// 说明(新)
	API_DTO_FIELD(String, remark, ZH_WORDS_GETTER("repairsetting.repair-mysql.rvisitflag"), true, "remark");

	//// 报修类型设置（添加）（错误的）
	//API_DTO_FIELD(String, repair_type_setting, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypesetting"), true, ZH_WORDS_GETTER("repairsetting.repair-default.setting"));
	//// 区域（小区分片ID）（需外联）（错误的）
	//API_DTO_FIELD(String, community_id, ZH_WORDS_GETTER("repairsetting.repair-mysql.cid"), true, ZH_WORDS_GETTER("repairsetting.repair-default.id"));
	//// 填写说明(错的)
	//API_DTO_FIELD_DEFAULT(String, instruction, ZH_WORDS_GETTER("repairsetting.repair-mysql.ishow"));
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
	//DTO_FIELD(String, id);
	//DTO_FIELD_INFO(id) {
	//	info->description = ZH_WORDS_GETTER("repairsetting.repair-mysql.id");
	//}
	// 类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypename"));

	// 报修类型设置(yaml没加)(新)
	API_DTO_FIELD(String, repair_setting_type, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypesetting"), true, "repair_setting_type");

	// 派单方式 100 抢单 200 指派 300 轮训
	API_DTO_FIELD(String, repair_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.rway"), true, ZH_WORDS_GETTER("repairsetting.repair-default.repway"));

	// 公共区域(public_area)
	API_DTO_FIELD(String, public_area, ZH_WORDS_GETTER("repairsetting.repair-mysql.rway"), true, "public_area");

	// 业主端展示 Y 是  N 否
	API_DTO_FIELD(String, is_show, ZH_WORDS_GETTER("repairsetting.repair-mysql.ishow"), true, ZH_WORDS_GETTER("repairsetting.repair-default.show"));
	// 通知方式，SMS 短信 WECHAT 微信
	API_DTO_FIELD(String, notify_way, ZH_WORDS_GETTER("repairsetting.repair-mysql.nway"), true, ZH_WORDS_GETTER("repairsetting.repair-default.notiway"));
	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	API_DTO_FIELD(String, return_visit_flag, ZH_WORDS_GETTER("repairsetting.repair-mysql.rvisitflag"), true, ZH_WORDS_GETTER("repairsetting.repair-default.visit"));

	// 说明(新)
	API_DTO_FIELD(String, remark, ZH_WORDS_GETTER("repairsetting.repair-mysql.rvisitflag"), true, "remark");

	//// 报修类型设置（添加）（错误的）
	//API_DTO_FIELD(String, repair_type_setting, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypesetting"), true, ZH_WORDS_GETTER("repairsetting.repair-default.setting"));
	//// 区域（小区分片ID）（需外联）（错误的）
	//API_DTO_FIELD(String, community_id, ZH_WORDS_GETTER("repairsetting.repair-mysql.cid"), true, ZH_WORDS_GETTER("repairsetting.repair-default.id"));
	//// 填写说明(错的)
	//API_DTO_FIELD_DEFAULT(String, instruction, ZH_WORDS_GETTER("repairsetting.repair-mysql.ishow"));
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