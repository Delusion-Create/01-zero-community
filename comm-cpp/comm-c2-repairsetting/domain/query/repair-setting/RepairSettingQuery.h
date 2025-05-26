#pragma once
#ifndef _REPAIRSETTINGQUERY_H_
#define _REPAIRSETTINGQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个获取报修设置的数据传输模型
 */
class RepairSettingGetDetailQuery : public PageQuery
{
	// 定义初始化
	DTO_INIT(RepairSettingGetDetailQuery, PageQuery);
	// 报修类型名称
	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypename"));
	// 派单方式 100 抢单 200 指派 300 轮训
	API_DTO_FIELD_DEFAULT(String, repair_way, ZH_WORDS_GETTER("repairsetting.repair-controller.way"));
	// 报修类型设置
	API_DTO_FIELD_DEFAULT(String, repair_type, ZH_WORDS_GETTER("repairsetting.repair-controller.set"));
	// 区域（小区分片ID）（需外联）
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("repairsetting.repair-controller.id"));
	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	API_DTO_FIELD_DEFAULT(String, visit_flag, ZH_WORDS_GETTER("repairsetting.repair-controller.visit"));
};

// 说实话这坨好像不需要
///**
// * 定义一个添加报修设置的数据传输模型
// */
//class RepairSettingAddQuery : public PageQuery
//{
//	// 定义初始化
//	DTO_INIT(RepairSettingAddQuery, PageQuery);
//	// 报修类型名称
//	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypename"));
//};
//
///**
// * 定义一个修改报修设置的数据传输模型
// */
//class RepairSettingReviseQuery : public PageQuery
//{
//	// 定义初始化
//	DTO_INIT(RepairSettingReviseQuery, PageQuery);
//	// 报修类型名称
//	API_DTO_FIELD_DEFAULT(String, repair_type_name, ZH_WORDS_GETTER("repairsetting.repair-mysql.retypename"));
//};

#include OATPP_CODEGEN_END(DTO)
#endif // !_REPAIRSETTINGQUERY_H_