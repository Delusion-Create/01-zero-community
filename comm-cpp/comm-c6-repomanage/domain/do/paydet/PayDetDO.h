#include "../DoInclude.h"

/**
 * 缴费明细数据对象（DO）
 * 用于与数据库表结构进行一一映射，在数据持久层与业务逻辑层之间传输数据源对象。
 */

class PayDetDO
{
	CC_SYNTHESIZE(string, id, Id);                                                // 缴费明细ID
	CC_SYNTHESIZE(string, orderNumber, OrderNumber);                              // 订单号
	CC_SYNTHESIZE(string, houseNumberPropertyOwner, HouseNumberPropertyOwner);    // 房号/业主
	CC_SYNTHESIZE(string, expenseTypeItem, ExpenseTypeItem);                      // 费用类型项目
	CC_SYNTHESIZE(string, expenseStatus, ExpenseStatus);                          // 费用状态
	CC_SYNTHESIZE(string, paymentMethod, PaymentMethod);                          // 支付方式
	CC_SYNTHESIZE(string, paymentPeriod, PaymentPeriod);                          // 缴费周期
	CC_SYNTHESIZE(string, paymentTime, PaymentTime);                              // 缴费时间
	CC_SYNTHESIZE(string, cashier, Cashier);                                      // 收费员
	CC_SYNTHESIZE(double, dueReceiveAmount, DueReceiveAmount);                    // 应收金额
	CC_SYNTHESIZE(double, actualReceivedAmount, ActualReceivedAmount);            // 实收金额

public:
	PayDetDO()
	{
		id = "";
		orderNumber = "";
		houseNumberPropertyOwner = "";
		expenseTypeItem = "";
		expenseStatus = "";
		paymentMethod = "";
		paymentPeriod = "";
		paymentTime = "";
		cashier = "";
		dueReceiveAmount = 0.0;
		actualReceivedAmount = 0.0;
	}
};
