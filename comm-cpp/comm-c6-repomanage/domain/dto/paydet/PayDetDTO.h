#ifndef PAYDETDTO_H
#define PAYDETDTO_H

#include "../../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)

/*
 * 缴费明细数据传输对象（DTO）
 */
class PayDetDTO : public oatpp::DTO {
    DTO_INIT(PayDetDTO, DTO);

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

    // 缴费时间段
    DTO_FIELD(String, paymentPeriod);
    DTO_FIELD_INFO(paymentPeriod) {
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

/*
 * 缴费明细分页数据传输对象（DTO）
 */
class PayDetPageDTO : public PageDTO<PayDetDTO::Wrapper> {
    DTO_INIT(PayDetPageDTO, PageDTO<PayDetDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // PAYDETDTO_H