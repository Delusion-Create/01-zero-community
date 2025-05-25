#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h" 
#include "domain/dto/paydet/PayDetDTO.h"
#include "Macros.h" 
#include OATPP_CODEGEN_BEGIN(DTO)

/*
 * 获取缴费明细列表查询对象（VO）
 * 继承自PageQuery，用于封装获取缴费明细列表的查询条件
 */
class GetPaydetListQuery : public PageQuery {
    DTO_INIT(GetPaydetListQuery, PageQuery);

    // 订单号
    DTO_FIELD(String, orderNumber);
    DTO_FIELD_INFO(orderNumber) {
        info->description = ZH_WORDS_GETTER("payet.orderNumber");
    }
    // 房号/业主
    DTO_FIELD(String, houseNumberPropertyOwner);
    DTO_FIELD_INFO(houseNumberPropertyOwner) {
        info->description = ZH_WORDS_GETTER("payet.houseNumberPropertyOwner");
    }
    // 费用类型>费用项
    DTO_FIELD(String, expenseTypeItem);
    DTO_FIELD_INFO(expenseTypeItem) {
        info->description = ZH_WORDS_GETTER("payet.expenseTypeItem");
    }
    // 费用状态
    DTO_FIELD(String, expenseStatus);
    DTO_FIELD_INFO(expenseStatus) {
        info->description = ZH_WORDS_GETTER("payet.expenseStatus");
    }
    // 支付方式
    DTO_FIELD(String, paymentMethod);
    DTO_FIELD_INFO(paymentMethod) {
        info->description = ZH_WORDS_GETTER("payet.paymentMethod");
    }
    // 缴费时间段 - 开始时间
    DTO_FIELD(String, paymentPeriodStart);
    DTO_FIELD_INFO(paymentPeriodStart) {
        info->description = ZH_WORDS_GETTER("payet.paymentPeriod");
    }
    // 缴费时间段 - 结束时间
    DTO_FIELD(String, paymentPeriodEnd);
    DTO_FIELD_INFO(paymentPeriodEnd) {
        info->description = ZH_WORDS_GETTER("payet.paymentPeriod");
    }
    // 缴费时间
    DTO_FIELD(String, paymentTime);
    DTO_FIELD_INFO(paymentTime) {
        info->description = ZH_WORDS_GETTER("payet.paymentTime");
    }
    // 收银员
    DTO_FIELD(String, cashier);
    DTO_FIELD_INFO(cashier) {
        info->description = ZH_WORDS_GETTER("payet.cashier");
    }
};

/*
 * 导出缴费明细查询对象（VO）
 * 继承自PageQuery，用于封装导出缴费明细的查询条件
 */
class ExportPaydetQuery : public PageQuery {
    DTO_INIT(ExportPaydetQuery, PageQuery);

    // 订单号
    DTO_FIELD(String, orderNumber);
    DTO_FIELD_INFO(orderNumber) {
        info->description = ZH_WORDS_GETTER("payet.orderNumber");
    }
    // 房号/业主
    DTO_FIELD(String, houseNumberPropertyOwner);
    DTO_FIELD_INFO(houseNumberPropertyOwner) {
        info->description = ZH_WORDS_GETTER("payet.houseNumberPropertyOwner");
    }
    // 费用类型>费用项
    DTO_FIELD(String, expenseTypeItem);
    DTO_FIELD_INFO(expenseTypeItem) {
        info->description = ZH_WORDS_GETTER("payet.expenseTypeItem");
    }
    // 费用状态
    DTO_FIELD(String, expenseStatus);
    DTO_FIELD_INFO(expenseStatus) {
        info->description = ZH_WORDS_GETTER("payet.expenseStatus");
    }
    // 支付方式
    DTO_FIELD(String, paymentMethod);
    DTO_FIELD_INFO(paymentMethod) {
        info->description = ZH_WORDS_GETTER("payet.paymentMethod");
    }
    // 缴费时间段 - 开始时间
    DTO_FIELD(String, paymentPeriodStart);
    DTO_FIELD_INFO(paymentPeriodStart) {
        info->description = ZH_WORDS_GETTER("payet.paymentPeriod");
    }
    // 缴费时间段 - 结束时间
    DTO_FIELD(String, paymentPeriodEnd);
    DTO_FIELD_INFO(paymentPeriodEnd) {
        info->description = ZH_WORDS_GETTER("payet.paymentPeriod");
    }
    // 缴费时间
    DTO_FIELD(String, paymentTime);
    DTO_FIELD_INFO(paymentTime) {
        info->description = ZH_WORDS_GETTER("payet.paymentTime");
    }
    // 收银员
    DTO_FIELD(String, cashier);
    DTO_FIELD_INFO(cashier) {
        info->description = ZH_WORDS_GETTER("payet.cashier");
    }
    // 应缴/应收金额（元）
    DTO_FIELD(Float64, dueReceiveAmount);
    DTO_FIELD_INFO(dueReceiveAmount) {
        info->description = ZH_WORDS_GETTER("payet.dueReceiveAmount");
    }
    // 实收金额（元）
    DTO_FIELD(Float64, amountReceived);
    DTO_FIELD_INFO(amountReceived) {
        info->description = ZH_WORDS_GETTER("payet.amountReceived");
    }
};

#include OATPP_CODEGEN_END(DTO)
