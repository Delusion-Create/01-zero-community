#pragma once
#ifndef _OWNERPAYMENT_DO_
#define _OWNERPAYMENT_DO_
#include "../DoInclude.h"


/**
 * 业主缴费明细数据库实体类
 */
class OwnerPaymentDO
{
	//业主名称
	CC_SYNTHESIZE(string, ownerName, OwnerName);
	// 费用类型
	CC_SYNTHESIZE(string, feeTypeCd, FeeTypeCD);
	// 缴费年限
	CC_SYNTHESIZE(int, pfYear, PfYear);
	// 缴费月份 Vector<Float32>
	CC_SYNTHESIZE(list<float>, pfMonth, PfMonth);//?
	// 费用项ID
	CC_SYNTHESIZE(int, configId, ConfigId);
	// 小区ID
	CC_SYNTHESIZE(string, communityId, CommunityId);
	// 房屋编号
	CC_SYNTHESIZE(string, roomName, RoomName);
	// 合计费用
	CC_SYNTHESIZE(float, totalAmount, TotalAmount);
	// 应收费用
	CC_SYNTHESIZE(float, receivableAmount, ReceivableAmount);
	// 预收费用
	CC_SYNTHESIZE(float, receivedAmount, ReceivedAmount);
	// 一月费用
	CC_SYNTHESIZE(float, pfMonth1, PfMonth1);
	// 二月费用
	CC_SYNTHESIZE(float, pfMonth2, PfMonth2);
	// 三百费用
	CC_SYNTHESIZE(float, pfMonth3, PfMonth3);
	// 四月费用
	CC_SYNTHESIZE(float, pfMonth4, PfMonth4);
	// 五月费用
	CC_SYNTHESIZE(float, pfMonth5, PfMonth5);
	// 六月费用
	CC_SYNTHESIZE(float, pfMonth6, PfMonth6);
	// 七月费用
	CC_SYNTHESIZE(float, pfMonth7, PfMonth7);
	// 八月费用
	CC_SYNTHESIZE(float, pfMonth8, PfMonth8);
	// 九月费用
	CC_SYNTHESIZE(float, pfMonth9, PfMonth9);
	// 十月费用
	CC_SYNTHESIZE(float, pfMonth10, PfMonth10);
	// 十一月费用
	CC_SYNTHESIZE(float, pfMonth11, PfMonth11);
	// 十二月费用
	CC_SYNTHESIZE(float, pfMonth12, PfMonth12);
	// 缴费ID
	//CC_SYNTHESIZE(string, feeId, FeeId); 
	////付费对象类型
	//CC_SYNTHESIZE(string, payerObjType, PayerObjType);
	//// 状态字段（pay_fee.status_cd）
	//CC_SYNTHESIZE(string, statusCd, StatusCd);
	//// 缴费状态（pay_fee.state）
	//CC_SYNTHESIZE(string, state, State);
	//// 缴费结束时间（pay_fee.end_time）
	//CC_SYNTHESIZE(string, endTime, EndTime);
	// 页
	//CC_SYNTHESIZE(string, page, Page);
	//// 行
	//CC_SYNTHESIZE(string, row, Row);

public:
	OwnerPaymentDO() {
		ownerName = "";
		feeTypeCd = "";
		pfYear = -1;
		roomName = "";
		configId = -1;
		communityId = "";
	}
};

// 给OwnerPaymentDO智能指针设定一个别名方便使用
typedef std::shared_ptr<OwnerPaymentDO> PtrOwnerPaymentDO;
#endif // !_OWNERPAYMENT_DO_
