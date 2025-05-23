#pragma once
#ifndef _PRINTSLIP_DTO_
#define _PRINTSLIP_DTO_
#include "../../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)

class PrintSlipAddDTO : public oatpp::DTO
{
	DTO_INIT(PrintSlipAddDTO, DTO);

	// 业务ID
	API_DTO_FIELD_DEFAULT(String, b_id, ZH_WORDS_GETTER("PrintSlip.field.b_id"));
	// 费用ID
	API_DTO_FIELD_DEFAULT(String, fee_id, ZH_WORDS_GETTER("PrintSlip.field.fee_id"));
	// 小区ID
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("PrintSlip.field.community_id"));
	// 周期，以月为单位
	API_DTO_FIELD_DEFAULT(Int64, cycles_id, ZH_WORDS_GETTER("PrintSlip.field.cycles_id"));
	// 应收金额
	API_DTO_FIELD_DEFAULT(Int64, receivable_amount, ZH_WORDS_GETTER("PrintSlip.field.receivable_amount"));
	// 应收金额
	API_DTO_FIELD_DEFAULT(Int64, received_amount, ZH_WORDS_GETTER("PrintSlip.field.received_amount"));
	// 支付方式
	API_DTO_FIELD_DEFAULT(Int64, prime_rate, ZH_WORDS_GETTER("PrintSlip.field.prime_rate"));
	// 备注
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("PrintSlip.field.remark"));
	// 创建时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("PrintSlip.field.create_time"));
	// 数据状态
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("PrintSlip.field.status_cd"));
	// 用于退费状态参考字典表
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("PrintSlip.field.state"));
	// 费用开始时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("PrintSlip.field.start_time"));
	// 费用结束时间
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("PrintSlip.field.end_time"));
	// 应缴金额
	API_DTO_FIELD_DEFAULT(Int64, payable_amount, ZH_WORDS_GETTER("PrintSlip.field.payable_amount"));
	// 支付订单ID
	API_DTO_FIELD_DEFAULT(String, pay_order_id, ZH_WORDS_GETTER("PrintSlip.field.pay_order_id"));
	// 收银员ID，员工ID
	API_DTO_FIELD_DEFAULT(String, cashier_id, ZH_WORDS_GETTER("PrintSlip.field.cashier_id"));
	// 收银员，员工
	API_DTO_FIELD_DEFAULT(String, cashier_name, ZH_WORDS_GETTER("PrintSlip.field.cashier_name"));
	// 是否开票 Y 已开票 N 未开票
	API_DTO_FIELD_DEFAULT(String, open_invoice, ZH_WORDS_GETTER("PrintSlip.field.open_invoice"));
	// 账户折扣金额
	API_DTO_FIELD_DEFAULT(Int64, acct_amount, ZH_WORDS_GETTER("PrintSlip.field.acct_amount"));
	// 优惠打折金额
	API_DTO_FIELD_DEFAULT(Int64, discount_amount, ZH_WORDS_GETTER("PrintSlip.field.discount_amount"));
	// 优惠减免金额
	API_DTO_FIELD_DEFAULT(Int64, deduction_amount, ZH_WORDS_GETTER("PrintSlip.field.deduction_amount"));
	// 滞纳金
	API_DTO_FIELD_DEFAULT(Int64, late_amount, ZH_WORDS_GETTER("PrintSlip.field.late_amount"));
	// 赠送金额
	API_DTO_FIELD_DEFAULT(Int64, gift_amount, ZH_WORDS_GETTER("PrintSlip.field.gift_amount"));

	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 打印预存收据传输对象
 */
class PrintSlipDTO : public PrintSlipAddDTO
{
	DTO_INIT(PrintSlipDTO, PrintSlipAddDTO);

	// 主键 费用明细ID
	API_DTO_FIELD_DEFAULT(String, detail_id, ZH_WORDS_GETTER("PrintSlip.field.detail_id"));
};

/**
 * 打印预存收据传输对象
 */
class PrintSlipPageDTO : PageDTO<PrintSlipDTO::Wrapper>
{
	DTO_INIT(PrintSlipPageDTO, PageDTO<PrintSlipDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif