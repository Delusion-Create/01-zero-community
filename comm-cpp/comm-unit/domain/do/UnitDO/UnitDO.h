#pragma once

#ifndef _UNIT_DO_
#define _UNIT_DO_
#include "../DoInclude.h"

/**
 * 单元信息数据库实体类
 */
class UnitDo 
{
	//单元ID
	CC_SYNTHESIZE(string, unit_id, UnitId);
	//业务ID
	CC_SYNTHESIZE(string, b_id, BId);
	//单元编号
	CC_SYNTHESIZE(string, unit_num, UnitNum);
	//楼ID
	CC_SYNTHESIZE(string, floor_id, FloorId);
	//总层数
	CC_SYNTHESIZE(int, layer_count, LayerCount);
	//电梯状态
	CC_SYNTHESIZE(string, lift, Lift);
	//用户ID
	CC_SYNTHESIZE(string, user_id, UserId);
	//备注
	CC_SYNTHESIZE(string, remark, Remark);
	//创建时间
	CC_SYNTHESIZE(string, create_time, CreateTime);
	//数据状态
	CC_SYNTHESIZE(string, status_cd, StatusCd);
	//单元面积
	CC_SYNTHESIZE(string, unit_area, UnitArea);
public:
	UnitDo() {
		unit_id = "";
		b_id = "";
		unit_num = "";
		floor_id = "";
		layer_count = "";
		lift = "2020";//默认无电梯状态
		user_id = "";
		remark = "";
	}
};
#endif