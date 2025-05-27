#pragma once
#ifndef _REPAIRSETTINGDO_DO_
#define _REPAIRSETTINGDO_DO_
#include "../DoInclude.h"
/**
 * 报修类型数据库实体类
 */
/*
CREATE TABLE `r_repair_setting` (
  `setting_id` varchar(30) NOT NULL COMMENT '工单设置ID',
  `b_id` varchar(30) DEFAULT '-1' COMMENT '业务ID',
  `repair_type` varchar(30) NOT NULL COMMENT '报修类型',
  `repair_type_name` varchar(200) NOT NULL COMMENT '报修类型名称',
  `repair_way` varchar(12) NOT NULL COMMENT '派单方式 t_dict 100 抢单 200 指派 300 轮训',
  `community_id` varchar(30) NOT NULL COMMENT '小区分片ID',
  `remark` varchar(500) DEFAULT NULL COMMENT '备注',
  `status_cd` varchar(30) NOT NULL DEFAULT '0' COMMENT '数据状态',
  `create_time` timestamp NOT NULL DEFAULT CURRENT_TIMESTAMP COMMENT '创建时间',
  `public_area` varchar(12) NOT NULL DEFAULT 'F' COMMENT '是否为公共区域',
  `pay_fee_flag` varchar(12) NOT NULL DEFAULT 'F' COMMENT '是否收费 T为是 F为否',
  `price_scope` varchar(12) DEFAULT '0元' COMMENT '收费范围，如30元至50元',
  `return_visit_flag` varchar(12) NOT NULL DEFAULT '001' COMMENT '回访标识 001 都不回访 002 已评价不回访 003 都回访',
  `repair_setting_type` varchar(30) DEFAULT NULL COMMENT '报修设置类型',
  `is_show` varchar(12) NOT NULL COMMENT '业主端是否展示  Y 是  N 否',
  `notify_way` varchar(12) NOT NULL COMMENT '通知方式，SMS 短信 WECHAT 微信',
  KEY `index_rrs_repair_type` (`repair_type`)
) ENGINE=InnoDB DEFAULT CHARSET=utf8;
*/
class RepairSettingDO
{
	// 编号
	// CC_SYNTHESIZE(string, id, Id);
	// 工单设置ID
	CC_SYNTHESIZE(string, setting_id, SettingId);
	// 业务ID
	CC_SYNTHESIZE(string, b_id, B_Id);
	// 报修类型(KEY值)
	CC_SYNTHESIZE(string, repair_type, RepairType);
	// 报修类型名称
	CC_SYNTHESIZE(string, repair_type_name, RepairTypeName);
	// 派单方式 100 抢单 200 指派 300 轮训
	CC_SYNTHESIZE(string, repair_way, RepairWay);
	// 区域（小区分片ID）
	CC_SYNTHESIZE(string, community_id, CommunityId);
	// 说明（备注）
	CC_SYNTHESIZE(string, remark, Remark);
	// 数据状态(0)
	CC_SYNTHESIZE(string, status_cd, StatusCd);
	// 创建时间
	CC_SYNTHESIZE(string, create_time, CreateTime);
	// 房屋内外 (是否为公共区域)
	CC_SYNTHESIZE(string, public_area, PublicArea);
	// 是否收费(默认F)
	CC_SYNTHESIZE(string, pay_fee_flag, PayFeeFlag);
	// 收费范围（默认不收费）
	CC_SYNTHESIZE(string, price_scope, PriceScope);
	// 是否回访 回访标识 001 都不回访 002 已评价不回访 003 都回访
	CC_SYNTHESIZE(string, return_visit_flag, ReturnVisitFlag);
	// 报修设置类型(100保洁单 200维修单)
	CC_SYNTHESIZE(string, repair_setting_type, RepairSettingType);
	// 业主端展示 Y 是  N 否
	CC_SYNTHESIZE(string, is_show, IsShow);
	// 通知方式，SMS 短信 WECHAT 微信
	CC_SYNTHESIZE(string, notify_way, NotifyWay);

	//// 修改时间(写错了，先放这，要不出错)（到时候删了）
	//CC_SYNTHESIZE(string, updateTime, UpdateTime);

	//// 报修类型设置（添加）(写错了，先放这，要不出错)repair_setting_type
	//CC_SYNTHESIZE(string, repair_type_setting, RepairTypeSetting);

	//// 填写说明（需添加）(写错了，先放这，要不出错)remark
	//CC_SYNTHESIZE(string, instruction, Instruction);
public:
	RepairSettingDO() {}
};
// 给RepairSettingDO智能指针设定一个别名方便使用
typedef std::shared_ptr<RepairSettingDO> PtrRepairSettingDO;
#endif // _REPAIRSETTINGDO_H_