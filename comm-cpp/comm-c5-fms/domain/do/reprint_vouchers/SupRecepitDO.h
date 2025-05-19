#pragma once
#ifndef _SUP_RECEPIT_DO_
#define _SUP_RECEPIT_DO_
#include "../DoInclude.h"

class SupRecepitDO {
	CC_SYNTHESIZE(string, recepitId, RecepitId);//收据id
	CC_SYNTHESIZE(string, recepitCode, RecepitCode);//收据编号
	CC_SYNTHESIZE(string, objType, ObjType);//费用类型
	CC_SYNTHESIZE(string，feeName, FeeName);//费用项
	CC_SYNTHESIZE(string, roomName, RoomName);//房屋
	CC_SYNTHESIZE(string，ownerName, OwnerName);//业主
	CC_SYNTHESIZE(string, carPark, CarPark);//车位
	CC_SYNTHESIZE(double, receviableAmount, ReceviableAmount);//总金额
	CC_SYNTHESIZE(string, createTime, CreateTime);//创建时间
public:
	SupRecepitDO() {
		recepitId = "";
		recepitCode = "";
		objType = "";
		feeName = "";
		roomName = "";
		ownerName = "";
		carPark = "";
		receviableAmount = 0.0;
		createTime = "";
	}
};

typedef std::shared_ptr<SupRecepitDO> PtrSupRecepitDO;
#endif
