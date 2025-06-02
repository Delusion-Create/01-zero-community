#pragma once
#ifndef _CARPAYMENT_DO_
#define _CARPAYMENT_DO_
#include "../do/DoInclude.h"

//车辆费用账单信息数据库实体类
class Pay_FeeDO
{
	CC_SYNTHESIZE(std::string, feeId, FeeId); // 费用ID
	CC_SYNTHESIZE(std::string, bId, BId); // 业务ID
	CC_SYNTHESIZE(std::string, feeTypeCd, FeeTypeCd); // 费用类型
	CC_SYNTHESIZE(std::string, communityId, CommunityId); // 小区ID
	CC_SYNTHESIZE(std::string, payerObjId, PayerObjId); // 付款方ID
	CC_SYNTHESIZE(std::string, incomeObjId, IncomeObjId); // 收款方ID
	CC_SYNTHESIZE(std::string, startTime, StartTime); // 开始时间
	CC_SYNTHESIZE(std::string, endTime, EndTime); // 结束时间
	CC_SYNTHESIZE(std::string, recePeriod, RecePeriod); // 应收时间段
	CC_SYNTHESIZE(double, amount, Amount); // 总金额
	CC_SYNTHESIZE(std::string, userId, UserId); // 创建用户ID
	CC_SYNTHESIZE(std::string, createTime, CreateTime); // 创建时间
	CC_SYNTHESIZE(std::string, statusCd, StatusCd); // 数据状态
	CC_SYNTHESIZE(std::string, feeFlag, FeeFlag); // 费用标识
	CC_SYNTHESIZE(std::string, state, State); // 状态
	CC_SYNTHESIZE(std::string, configId, ConfigId); // 费用项ID
	CC_SYNTHESIZE(std::string, payerObjType, PayerObjType); // 付费对象类型
	CC_SYNTHESIZE(std::string, batchId, BatchId); // 批次ID

	CC_SYNTHESIZE(std::string, feeName, FeeName); // 费用名称
	CC_SYNTHESIZE(std::string, description, Description); // 说明

public:
	Pay_FeeDO() :
		feeId(""), bId("-1"), feeTypeCd(""), communityId(""),
		payerObjId(""), incomeObjId(""), startTime(""), endTime(""),recePeriod("-1"),
		amount(-1.00), userId(""), createTime(""), statusCd("0"),
		feeFlag("1003006"), state("2008001"), configId("-1"),
		payerObjType("3333"), batchId("-1"),feeName(""),description("")
	{
	}
};

//车辆费用账单信息配置数据库实体类
class Pay_Fee_ConfigDO
{
	CC_SYNTHESIZE(std::string, configId, ConfigId); // 费用配置ID
	CC_SYNTHESIZE(std::string, bId, BId); // 业务ID
	CC_SYNTHESIZE(std::string, communityId, CommunityId); // 小区ID
	CC_SYNTHESIZE(std::string, feeTypeCd, FeeTypeCd); // 费用类型
	CC_SYNTHESIZE(double, squarePrice, SquarePrice); // 每平米单价
	CC_SYNTHESIZE(double, additionalAmount, AdditionalAmount); // 附加费用
	CC_SYNTHESIZE(std::string, createTime, CreateTime); // 创建时间
	CC_SYNTHESIZE(std::string, statusCd, StatusCd); // 数据状态
	CC_SYNTHESIZE(std::string, isDefault, IsDefault); // 是否默认
	CC_SYNTHESIZE(std::string, startTime, StartTime); // 开始时间
	CC_SYNTHESIZE(std::string, endTime, EndTime); // 结束时间
	CC_SYNTHESIZE(std::string, feeFlag, FeeFlag); // 费用标识
	CC_SYNTHESIZE(std::string, feeName, FeeName); // 费用项名称
	CC_SYNTHESIZE(std::string, computingFormula, ComputingFormula); // 计算公式
	CC_SYNTHESIZE(std::string, billType, BillType); // 出账类型
	CC_SYNTHESIZE(std::string, paymentCycle, PaymentCycle); // 缴费周期
	CC_SYNTHESIZE(std::string, paymentCd, PaymentCd); // 付费类型
	CC_SYNTHESIZE(std::string, computingFormulaText, ComputingFormulaText); // 自定义公式内容
	CC_SYNTHESIZE(std::string, deductFrom, DeductFrom); // 是否账户抵扣
	CC_SYNTHESIZE(std::string, payOnline, PayOnline); // 是否线上缴费
	CC_SYNTHESIZE(std::string, scale, Scale); // 进位规则
	CC_SYNTHESIZE(int, decimalPlace, DecimalPlace); // 小数点位数
	CC_SYNTHESIZE(std::string, units, Units); // 单位
	CC_SYNTHESIZE(std::string, prepaymentPeriod, PrepaymentPeriod); // 预付期

public:
	Pay_Fee_ConfigDO() :
		configId(""), bId("-1"), communityId(""), feeTypeCd(""),
		squarePrice(0.0), additionalAmount(0.0), createTime(""), statusCd("0"),
		isDefault("F"), startTime(""), endTime(""), feeFlag("1003006"),
		feeName("未知"), computingFormula("1001"), billType("004"),
		paymentCycle("1"), paymentCd("1200"), computingFormulaText(""),
		deductFrom("Y"), payOnline("Y"), scale("1"), decimalPlace(2),
		units("元"), prepaymentPeriod("")
	{
	}
};


// 车辆费用账单操作记录数据库实体类
class Business_Pay_FeeDO
{
	CC_SYNTHESIZE(std::string, feeId, FeeId); // 费用ID
	CC_SYNTHESIZE(std::string, bId, BId); // 业务ID
	CC_SYNTHESIZE(std::string, feeTypeCd, FeeTypeCd); // 费用类型
	CC_SYNTHESIZE(std::string, communityId, CommunityId); // 小区ID
	CC_SYNTHESIZE(std::string, payerObjId, PayerObjId); // 付款方ID
	CC_SYNTHESIZE(std::string, incomeObjId, IncomeObjId); // 收款方ID
	CC_SYNTHESIZE(std::string, startTime, StartTime); // 开始时间
	CC_SYNTHESIZE(std::string, endTime, EndTime); // 结束时间
	CC_SYNTHESIZE(double, amount, Amount); // 总金额
	CC_SYNTHESIZE(std::string, userId, UserId); // 创建用户ID
	CC_SYNTHESIZE(std::string, createTime, CreateTime); // 创建时间
	CC_SYNTHESIZE(std::string, operate, Operate); // 操作类型（ADD、MOD、DEL）
	CC_SYNTHESIZE(std::string, feeFlag, FeeFlag); // 费用标识
	CC_SYNTHESIZE(std::string, state, State); // 状态
	CC_SYNTHESIZE(std::string, configId, ConfigId); // 费用项ID
	CC_SYNTHESIZE(std::string, payerObjType, PayerObjType); // 付费对象类型
	CC_SYNTHESIZE(std::string, batchId, BatchId); // 批次ID

public:
	Business_Pay_FeeDO() :
		feeId(""), bId(""), feeTypeCd(""), communityId(""),
		payerObjId(""), incomeObjId(""), startTime(""), endTime(""),
		amount(-1.00), userId(""), createTime(""), operate(""),
		feeFlag("1003006"), state("2008001"), configId("-1"),
		payerObjType("3333"), batchId("-1")
	{
	}
};

// 车辆费用账单配置信息数据库实体类
class Business_Pay_Fee_ConfigDO
{
	CC_SYNTHESIZE(std::string, configId, ConfigId); // 费用配置ID
	CC_SYNTHESIZE(std::string, bId, BId); // 业务ID
	CC_SYNTHESIZE(std::string, communityId, CommunityId); // 小区ID
	CC_SYNTHESIZE(std::string, feeTypeCd, FeeTypeCd); // 费用类型
	CC_SYNTHESIZE(double, squarePrice, SquarePrice); // 每平米收取的单价
	CC_SYNTHESIZE(double, additionalAmount, AdditionalAmount); // 附加费用
	CC_SYNTHESIZE(std::string, createTime, CreateTime); // 创建时间
	CC_SYNTHESIZE(std::string, operate, Operate); // 操作类型（ADD、MOD、DEL）
	CC_SYNTHESIZE(std::string, isDefault, IsDefault); // 是否默认费用
	CC_SYNTHESIZE(std::string, startTime, StartTime); // 开始时间
	CC_SYNTHESIZE(std::string, endTime, EndTime); // 结束时间
	CC_SYNTHESIZE(std::string, feeFlag, FeeFlag); // 费用标识
	CC_SYNTHESIZE(std::string, feeName, FeeName); // 费用项名称
	CC_SYNTHESIZE(std::string, computingFormula, ComputingFormula); // 计算公式
	CC_SYNTHESIZE(std::string, billType, BillType); // 出账类型
	CC_SYNTHESIZE(std::string, paymentCycle, PaymentCycle); // 缴费周期
	CC_SYNTHESIZE(std::string, paymentCd, PaymentCd); // 付费类型
	CC_SYNTHESIZE(std::string, computingFormulaText, ComputingFormulaText); // 自定义公式内容
	CC_SYNTHESIZE(std::string, deductFrom, DeductFrom); // 是否账户抵扣
	CC_SYNTHESIZE(std::string, units, Units); // 单位
	CC_SYNTHESIZE(int, decimalPlace, DecimalPlace); // 小数点位数
	CC_SYNTHESIZE(std::string, scale, Scale); // 进位方式
	CC_SYNTHESIZE(std::string, payOnline, PayOnline); // 是否线上缴费
	CC_SYNTHESIZE(std::string, prepaymentPeriod, PrepaymentPeriod); // 预付期

public:
	Business_Pay_Fee_ConfigDO() :
		configId(""), bId(""), communityId(""), feeTypeCd(""),
		squarePrice(0.0), additionalAmount(0.0), createTime(""), operate(""),
		isDefault("F"), startTime(""), endTime(""), feeFlag("1003006"),
		feeName("未知"), computingFormula("1001"), billType("004"),
		paymentCycle("1"), paymentCd("1200"), computingFormulaText(""),
		deductFrom("Y"), units("元"), decimalPlace(2), scale("1"),
		payOnline("Y"), prepaymentPeriod("")
	{
	}
};


// 欠费报告数据库实体类
class Report_Owe_FeeDO
{
	CC_SYNTHESIZE(std::string, oweId, OweId); // 欠费主键
	CC_SYNTHESIZE(std::string, configId, ConfigId); // 费用项ID
	CC_SYNTHESIZE(std::string, configName, ConfigName); // 费用项名称
	CC_SYNTHESIZE(std::string, feeId, FeeId); // 费用ID
	CC_SYNTHESIZE(std::string, feeName, FeeName); // 费用名称
	CC_SYNTHESIZE(double, amountOwed, AmountOwed); // 当前欠费金额
	CC_SYNTHESIZE(std::string, ownerId, OwnerId); // 业主ID
	CC_SYNTHESIZE(std::string, ownerName, OwnerName); // 业主名称
	CC_SYNTHESIZE(std::string, ownerTel, OwnerTel); // 业主联系电话
	CC_SYNTHESIZE(std::string, payerObjId, PayerObjId); // 对象ID
	CC_SYNTHESIZE(std::string, payerObjName, PayerObjName); // 付费对象名称
	CC_SYNTHESIZE(std::string, payerObjType, PayerObjType); // 付费对象类型
	CC_SYNTHESIZE(std::string, communityId, CommunityId); // 小区ID
	CC_SYNTHESIZE(std::string, createTime, CreateTime); // 创建时间
	CC_SYNTHESIZE(std::string, updateTime, UpdateTime); // 数据更新时间
	CC_SYNTHESIZE(std::string, endTime, EndTime); // 费用结束时间
	CC_SYNTHESIZE(std::string, deadlineTime, DeadlineTime); // 截止时间

public:
	Report_Owe_FeeDO() :
		oweId(""), configId(""), configName(""), feeId(""), feeName(""),
		amountOwed(0.0), ownerId(""), ownerName(""), ownerTel(""),
		payerObjId(""), payerObjName(""), payerObjType(""), communityId(""),
		createTime(""), updateTime(""), endTime(""), deadlineTime("")
	{
	}
};
typedef std::shared_ptr<Pay_Fee_ConfigDO> PtrPay_Fee_ConfigDO;
typedef std::shared_ptr<Pay_FeeDO> PtrPay_FeeDO;
typedef std::shared_ptr<Business_Pay_Fee_ConfigDO> PtrBusiness_Pay_Fee_ConfigDO;
typedef std::shared_ptr<Business_Pay_FeeDO> PtrBusiness_Pay_FeeDO;
typedef std::shared_ptr<Report_Owe_FeeDO> PtrReport_Owe_FeeDO;
#endif 

