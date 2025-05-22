#pragma once
#ifndef _PRINTRPT_DTO_
#define _PRINTRPT_DTO_
#include "../../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)

class PrintRptAddDTO : public oatpp::DTO
{
	DTO_INIT(PrintRptAddDTO, DTO);

	// 业务ID
	API_DTO_FIELD_DEFAULT(String, b_id, ZH_WORDS_GETTER("PrintRpt.field.b_id"));
	// 费用ID
	API_DTO_FIELD_DEFAULT(String, fee_id, ZH_WORDS_GETTER("PrintRpt.field.fee_id"));
	// 小区ID
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("PrintRpt.field.community_id"));
	// 周期，以月为单位
	API_DTO_FIELD_DEFAULT(Int64, cycles_id, ZH_WORDS_GETTER("PrintRpt.field.cycles_id"));
	// 应收金额
	API_DTO_FIELD_DEFAULT(Int64, receivable_amount, ZH_WORDS_GETTER("PrintRpt.field.receivable_amount"));
	// 应收金额
	API_DTO_FIELD_DEFAULT(Int64, received_amount, ZH_WORDS_GETTER("PrintRpt.field.received_amount"));
	// 支付方式
	API_DTO_FIELD_DEFAULT(Int64, prime_rate, ZH_WORDS_GETTER("PrintRpt.field.prime_rate"));
	// 备注
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("PrintRpt.field.remark"));
	// 创建时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("PrintRpt.field.create_time"));
	// 数据状态
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("PrintRpt.field.status_cd"));
	// 用于退费状态参考字典表
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("PrintRpt.field.state"));
	// 费用开始时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("PrintRpt.field.start_time"));
	// 费用结束时间
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("PrintRpt.field.end_time"));
	// 应缴金额
	API_DTO_FIELD_DEFAULT(Int64, payable_amount, ZH_WORDS_GETTER("PrintRpt.field.payable_amount"));
	// 支付订单ID
	API_DTO_FIELD_DEFAULT(String, pay_order_id, ZH_WORDS_GETTER("PrintRpt.field.pay_order_id"));
	// 收银员ID，员工ID
	API_DTO_FIELD_DEFAULT(String, cashier_id, ZH_WORDS_GETTER("PrintRpt.field.cashier_id"));
	// 收银员，员工
	API_DTO_FIELD_DEFAULT(String, cashier_name, ZH_WORDS_GETTER("PrintRpt.field.cashier_name"));
	// 是否开票 Y 已开票 N 未开票
	API_DTO_FIELD_DEFAULT(String, open_invoice, ZH_WORDS_GETTER("PrintRpt.field.open_invoice"));
	// 账户折扣金额
	API_DTO_FIELD_DEFAULT(Int64, acct_amount, ZH_WORDS_GETTER("PrintRpt.field.acct_amount"));
	// 优惠打折金额
	API_DTO_FIELD_DEFAULT(Int64, discount_amount, ZH_WORDS_GETTER("PrintRpt.field.discount_amount"));
	// 优惠减免金额
	API_DTO_FIELD_DEFAULT(Int64, deduction_amount, ZH_WORDS_GETTER("PrintRpt.field.deduction_amount"));
	// 滞纳金
	API_DTO_FIELD_DEFAULT(Int64, late_amount, ZH_WORDS_GETTER("PrintRpt.field.late_amount"));
	// 赠送金额
	API_DTO_FIELD_DEFAULT(Int64, gift_amount, ZH_WORDS_GETTER("PrintRpt.field.gift_amount"));

	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 打印预存收据传输对象
 */
class PrintRptDTO : public PrintRptAddDTO
{
	DTO_INIT(PrintRptDTO, PrintRptAddDTO);

	// 主键 费用明细ID
	API_DTO_FIELD_DEFAULT(String, detail_id, ZH_WORDS_GETTER("PrintRpt.field.detail_id"));
};

/**
 * 打印预存收据传输对象
 */
class PrintRptPageDTO : public PageDTO<PrintRptDTO::Wrapper>
{
	DTO_INIT(PrintRptPageDTO, PageDTO<PrintRptDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif