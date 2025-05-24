#pragma once
#ifndef _UNIT_DO_
#define _UNIT_DO_

#include "../DoInclude.h"

class UnitDO
{
	//单元ID
	CC_SYNTHESIZE(string, unit_id, Unid_id);
	//业务ID
	CC_SYNTHESIZE(string, b_id, B_id);
	//单元编号
	CC_SYNTHESIZE(string, unit_num, Unit_num);
	//楼ID
	CC_SYNTHESIZE(string, floor_id, Floor_id);
	//总层数
	CC_SYNTHESIZE(int, layer_count, Layer_count);
	//是否有电梯 1010有 2020 无
	CC_SYNTHESIZE(string, lift, Lift);
	//用户ID
	CC_SYNTHESIZE(string, user_id, User_id);
	//备注
	CC_SYNTHESIZE(string, remark, Remark);
	//创建时间
	CC_SYNTHESIZE(string, create_time, Create_time);
	//数据状态，详细参考c_status表，S 保存，0, 在用 1失效
	CC_SYNTHESIZE(string, status_cd, Status_cd);
	//单元面积
	CC_SYNTHESIZE(double, unit_area, Unit_area);
	//楼编号(连接查询用的)
	CC_SYNTHESIZE(string, floor_num, Floor_num);

public:
	UnitDO()
	{
		b_id = "";
		remark = "";
		status_cd = "0";
	}
};

typedef shared_ptr<UnitDO> PtrUnitDO;
#endif