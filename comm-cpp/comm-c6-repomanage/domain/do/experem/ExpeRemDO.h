#pragma once

#ifndef _EXPEREM_DO_
#define _EXPEREM_DO_
#include "../DoInclude.h"
class ExpeRemDO {
private:

    // 费用项名称
    CC_SYNTHESIZE(string, feeName, FeeName);
    // 房屋编号/合同名称
    CC_SYNTHESIZE(string, objName, ObjName);
    // 业主手机号
    CC_SYNTHESIZE(string, link, Link);
    // 业主名称
    CC_SYNTHESIZE(string, ownerName, OwnerName);
    // 费用开始时间
    CC_SYNTHESIZE(string, startTime, StartTime);
    // 费用id
    CC_SYNTHESIZE(string, feeId, feeId);
    // 结束时间
    CC_SYNTHESIZE(std::string, endTime, EndTime);
    // 付费对象类型 3333 房屋 6666 是车位
    CC_SYNTHESIZE(std::string, payerObjType, PayerObjType);
public:
    ExpeRemDO() {
        feeName = "";
        objName = "";
        link = "";
        ownerName = "";
        startTime = "";
        feeId = "";
        endTime = "";
        payerObjType = "";
    }
};

typedef std::shared_ptr<ExpeRemDO> PtrExpeRemDO;


class PayFeeDO
{
    // 费用ID
    CC_SYNTHESIZE(std::string, feeId, FeeId);
    // 业务ID
    CC_SYNTHESIZE(std::string, bId, BId);
    // 费用类型，物业费，停车费'
    CC_SYNTHESIZE(std::string, feeTypeCd, FeeTypeCd);
    // 小区ID
    CC_SYNTHESIZE(std::string, communityId, CommunityId);
    // 付款方ID
    CC_SYNTHESIZE(std::string, payerObjId, PayerObjId);
    // 收款方ID
    CC_SYNTHESIZE(std::string, incomeObjId, IncomeObjId);
    // 开始时间
    CC_SYNTHESIZE(std::string, startTime, StartTime);
    // 结束时间
    CC_SYNTHESIZE(std::string, endTime, EndTime);
    // 总金额，如物业费，停车费等没有总金额的，填写为-1.00
    CC_SYNTHESIZE(double, amount, Amount);
    // 创建用户ID
    CC_SYNTHESIZE(std::string, userId, UserId);
    // 创建时间
    CC_SYNTHESIZE(std::string, createTime, CreateTime);
    // 数据状态，详细参考c_status表，S 保存，0，在用 1失效
    CC_SYNTHESIZE(std::string, statusCd, StatusCd);
    // 费用标识 1003006 为周期性费用 2006012 为一次性费用
    CC_SYNTHESIZE(std::string, feeFlag, FeeFlag);
    // 状态 2007001收费未开始 2008001 收费中状态 2009001 收费结束
    CC_SYNTHESIZE(std::string, state, State);
    // 费用项ID
    CC_SYNTHESIZE(std::string, configId, ConfigId);
    // 付费对象类型 3333 房屋 6666 是车位
    CC_SYNTHESIZE(std::string, payerObjType, PayerObjType);
    // 批次ID
    CC_SYNTHESIZE(std::string, batchId, BatchId);

public:
    PayFeeDO() {
        feeId = "";
        bId = "";
        feeTypeCd = "";
        communityId = "";
        payerObjId = "";
        incomeObjId = "";
        startTime = "";
        endTime = "";
        amount = -1.0;
        userId = "";
        createTime = "";
        statusCd = "";
        feeFlag = "";
        state = "";
        configId = "";
        payerObjType = "";
        batchId = "";
    }
};
typedef std::shared_ptr<PayFeeDO> PtrPayFeeDO;



class PayFeeAttrsDO
{
    // 费用ID
    CC_SYNTHESIZE(std::string, feeId, FeeId);
    // 业务Id
    CC_SYNTHESIZE(std::string, bId, BId);
    // 小区ID
    CC_SYNTHESIZE(std::string, communityId, CommunityId);
    // 属性id
    CC_SYNTHESIZE(std::string, attrId, AttrId);
    // 规格id,参考spec表
    CC_SYNTHESIZE(std::string, specCd, SpecCd);
    // 属性值
    CC_SYNTHESIZE(std::string, value, Value);
    // 数据状态，详细参考c_status表，S 保存，0，在用 1失效
    CC_SYNTHESIZE(std::string, statusCd, StatusCd);

public:
    PayFeeAttrsDO() {
        feeId = "";
        bId = "";
        communityId = "";
        attrId = "";
        specCd = "";
        value = "";
        statusCd = "";
    }
};
typedef std::shared_ptr<PayFeeAttrsDO> PtrPayFeeAttrsDO;


class PayFeeConfigDO
{
    // 费用ID
    CC_SYNTHESIZE(std::string, configId, ConfigId);
    // 业务ID
    CC_SYNTHESIZE(std::string, bId, BId);
    // 小区ID
    CC_SYNTHESIZE(std::string, communityId, CommunityId);
    // 费用类型，物业费，停车费
    CC_SYNTHESIZE(std::string, feeTypeCd, FeeTypeCd);
    // 每平米收取的单价
    CC_SYNTHESIZE(double, squarePrice, SquarePrice);
    // 附加费用
    CC_SYNTHESIZE(double, additionalAmount, AdditionalAmount);
    // 创建时间
    CC_SYNTHESIZE(std::string, createTime, CreateTime);
    // 数据状态，详细参考c_status表，S 保存，0，在用 1失效
    CC_SYNTHESIZE(std::string, statusCd, StatusCd);
    // 默认费用 只能修改 不能做删除 T 标识是默认 F 不是默认
    CC_SYNTHESIZE(std::string, isDefault, IsDefault);
    // 开始时间
    CC_SYNTHESIZE(std::string, startTime, StartTime);
    // 结束时间
    CC_SYNTHESIZE(std::string, endTime, EndTime);
    // 费用标识 1003006 为周期性费用 2006012 为一次性费用
    CC_SYNTHESIZE(std::string, feeFlag, FeeFlag);
    // 费用项名称
    CC_SYNTHESIZE(std::string, feeName, FeeName);
    // 计算公式 1001 面积*单价+附加费 2002 固定费用
    CC_SYNTHESIZE(std::string, computingFormula, ComputingFormula);
    // 出账类型
    CC_SYNTHESIZE(std::string, billType, BillType);
    // 缴费周期
    CC_SYNTHESIZE(std::string, paymentCycle, PaymentCycle);
    // 付费类型
    CC_SYNTHESIZE(std::string, paymentCd, PaymentCd);
    // 自定义公式内容
    CC_SYNTHESIZE(std::string, computingFormulaText, ComputingFormulaText);
    // 是否账户抵扣, Y 默认,是 N 否
    CC_SYNTHESIZE(std::string, deductFrom, DeductFrom);
    // 是否线上缴费 Y 是 N 否
    CC_SYNTHESIZE(std::string, payOnline, PayOnline);
    // 进位 1表示四舍五入后保留小数点后两位；2表示四舍五入后保留小数点后一位；3表示向
    CC_SYNTHESIZE(std::string, scale, Scale);
    // 小数点位数，0-4位
    CC_SYNTHESIZE(int, decimalPlace, DecimalPlace);
    // 单位 默认元
    CC_SYNTHESIZE(std::string, units, Units);
    // 预付期，单位为天
    CC_SYNTHESIZE(std::string, prepaymentPeriod, PrepaymentPeriod);

public:
    PayFeeConfigDO() {
        configId = "";
        bId = "-1";
        communityId = "";
        feeTypeCd = "";
        squarePrice = 0.0;
        additionalAmount = 0.0;
        createTime = "";
        statusCd = "";
        isDefault = "F";
        startTime = "";
        endTime = "";
        feeFlag = "1003006";
        feeName = "未知";
        computingFormula = "1001";
        billType = "004";
        paymentCycle = "1";
        paymentCd = "1200";
        computingFormulaText = "";
        deductFrom = "Y";
        payOnline = "Y";
        scale = "1";
        decimalPlace = 2;
        units = "元";
        prepaymentPeriod = "";
    }
};
typedef std::shared_ptr<PayFeeConfigDO> PtrPayFeeConfigDO;
#endif // !_EXPEREM_DO_
