#pragma once
#ifndef _FLOOR_DO_
#define _FLOOR_DO_

#include "../DoInclude.h"

class FloorDO
{
	//楼ID
	CC_SYNTHESIZE(string, floor_id, Floor_id);
	//业务ID
	CC_SYNTHESIZE(string, b_id, B_id);
	//楼编号
	CC_SYNTHESIZE(string, floor_num, Floor_num);
	//小区楼名称
	CC_SYNTHESIZE(string, name, Name);
	//用户ID
	CC_SYNTHESIZE(string, user_id, User_id);
	//备注
	CC_SYNTHESIZE(string, remark, Remark);
	//创建时间
	CC_SYNTHESIZE(string, create_time, Create_time);
	//数据状态，详细参考c_status表，S 保存，0, 在用 1失效
	CC_SYNTHESIZE(string, statud_cd, Status_cd);
	//小区ID
	CC_SYNTHESIZE(string, community_id, Community_id);
	//建筑面积
	CC_SYNTHESIZE(double, floor_area, Floor_area);
	//楼栋加入排序
	CC_SYNTHESIZE(int, seq, Seq);

public:
	FloorDO()
	{
		b_id = "";
		remark = "";
		statud_cd = "0";
		community_id = "";
		seq = 1;
	}
};

//别名
typedef std::shared_ptr<FloorDO> PtrFloorDO;
#endif