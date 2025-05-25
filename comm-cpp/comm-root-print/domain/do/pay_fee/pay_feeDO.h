#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 11:52:32

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

	  https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#ifndef _PAY_FEE_DO_H_
#define _PAY_FEE_DO_H_
#include "../DoInclude.h"

/**
 * 示例数据库实体类
 */
class PayFeeDO
{
	//// 费用明细ID
	//CC_SYNTHESIZE(string, detail_id, Detail_id);
	//// 业务ID
	//CC_SYNTHESIZE(string, b_id, B_id);
	//// 费用ID
	//CC_SYNTHESIZE(string, fee_id, Fee_id);
	//// 小区ID
	//CC_SYNTHESIZE(string, community_id, Community_id);
	//// 周期，以月为单位
	//CC_SYNTHESIZE(double, cycles, Cycles);
	//// 应收金额
	//CC_SYNTHESIZE(double, receivable_amount, Receivable_amount);
	//// 应收金额
	//CC_SYNTHESIZE(double, received_amount, Received_amount);
	//// 支付方式
	//CC_SYNTHESIZE(double, prime_rate, Prime_rate);
	//// 备注
	//CC_SYNTHESIZE(string, remark, Remark);
	//// 创建时间
	//CC_SYNTHESIZE(string, create_time, Create_time);
	//// 数据状态
	//CC_SYNTHESIZE(string, status_cd, Status_cd);
	//// 用于退费状态参考字典表
	//CC_SYNTHESIZE(string, state, State);
	//// 费用开始时间
	//CC_SYNTHESIZE(string, start_time, Start_time);
	//// 费用结束时间
	//CC_SYNTHESIZE(string, end_time, End_time);
	//// 应缴金额
	//CC_SYNTHESIZE(double, payable_amount, Payable_amount);
	//// 支付订单ID
	//CC_SYNTHESIZE(string, pay_order_id, Pay_order_id);
	//// 收银员ID，员工ID
	//CC_SYNTHESIZE(string, cashier_id, Cashier_id);
	//// 收银员，员工
	//CC_SYNTHESIZE(string, cashier_name, Cashier_name);
	//// 是否开票 Y 已开票 N 未开票
	//CC_SYNTHESIZE(string, open_invoice, Open_invoice);
	//// 账户折扣金额
	//CC_SYNTHESIZE(double, acct_amount, Acct_amount);
	//// 优惠打折金额
	//CC_SYNTHESIZE(double, discount_amount, Discount_amount);
	//// 优惠减免金额
	//CC_SYNTHESIZE(double, deduction_amount, Deduction_amount);
	//// 滞纳金
	//CC_SYNTHESIZE(double, late_amount, Late_amount);
	//// 赠送金额
	//CC_SYNTHESIZE(double, gift_amount, Gift_amount);
public:
	PayFeeDO() {
		//detail_id = "";
		//b_id = "";
		//fee_id = "";
		//community_id = "";
		//cycles = 0.0;
		//receivable_amount = 0.0;
		//received_amount = 0.0;
		//prime_rate = 0.0;
		//remark = "";
		//create_time = "";
		//status_cd = "";
		//state = "";
		//start_time = "";
		//end_time = "";
		//payable_amount = 0.0;
		//pay_order_id = "";
		//cashier_id = "";
		//cashier_name = "";
		//open_invoice = "";
		//acct_amount = 0.0;
		//discount_amount = 0.0;
		//deduction_amount = 0.0;
		//late_amount = 0.0;
		//gift_amount = 0.0;
	}
};

typedef std::shared_ptr<PayFeeDO> PayFeeDO;
#endif