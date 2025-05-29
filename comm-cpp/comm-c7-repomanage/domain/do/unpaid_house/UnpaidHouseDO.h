#pragma once

#ifndef _UNPAIDHOUSEDO_
#define _UNPAIDHOUSEDO_

class UnpaidHouseDO
{
	CC_SYNTHESIZE(string, roomId, RoomId);          // 房屋ID
	CC_SYNTHESIZE(string, floorNum, FloorNum);      // 楼栋编号
	CC_SYNTHESIZE(string, unitNum, UnitNum);        // 单元编号
	CC_SYNTHESIZE(string, roomNum, RoomNum);        // 房间编号
	CC_SYNTHESIZE(string, ownerId, OwnerId);        // 业主ID
	CC_SYNTHESIZE(string, ownerName, OwnerName);    // 业主姓名
	CC_SYNTHESIZE(string, link, Link);              // 联系电话
public:
	UnpaidHouseDO() : roomId(""), floorNum(""), unitNum(""), roomNum(""), ownerId(""), ownerName(""), link("") {

	}
};

#endif // !_UNPAIDHOUSEDO_