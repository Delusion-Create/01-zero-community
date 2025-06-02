                                        #pragma once
#ifndef _CarPaymentDTO_h_
#define _CarPaymentDTO_h_

#include "../arch-carpayment/domain/GlobalInclude.h"
#include"../arch-carpayment/controller/ApiDeclarativeServicesHelper.h"

#include OATPP_CODEGEN_BEGIN(DTO)


//创建车辆费用数据传输对象
class CarPaymentAddDTO: public oatpp::DTO
{
	DTO_INIT(CarPaymentAddDTO, DTO);
	//车辆
	API_DTO_FIELD_DEFAULT(String, car_name, ZH_WORDS_GETTER("carpayment.field.car_name"));
	// 费用类型
	API_DTO_FIELD_DEFAULT(String,fee_type,ZH_WORDS_GETTER("carpayment.field.fee_type"));
	// 收费项目
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("carpayment.field.fee_name"));

	//计费起始时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("carpayment.field.start_time"));
	//计费结束时间
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("carpayment.field.end_time"));

	//费用标识
	API_DTO_FIELD_DEFAULT(String, fee_flag, ZH_WORDS_GETTER("carpayment.field.fee_flag"));
	//建账时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("carpayment.create.create_time"));
	//应收款
	API_DTO_FIELD_DEFAULT(Float64, rece_pay, ZH_WORDS_GETTER("carpayment.field.recr_pay"));
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
	
};

//车辆费用数据传输对象（较完整版）
class CarPaymentDTO : public oatpp::DTO
{
	DTO_INIT(CarPaymentDTO, DTO);


	//车辆
	API_DTO_FIELD_DEFAULT(String, car_name, ZH_WORDS_GETTER("carpayment.field.car_name"));
	// 费用类型
	API_DTO_FIELD_DEFAULT(String, fee_type, ZH_WORDS_GETTER("carpayment.field.fee_type"));
	// 收费项目
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("carpayment.field.fee_name"));

	

	//费用标识
	API_DTO_FIELD_DEFAULT(String, fee_flag, ZH_WORDS_GETTER("carpayment.field.fee_flag"));
	//建账时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("carpayment.create.create_time"));
	//应收款
	API_DTO_FIELD_DEFAULT(Float64, rece_pay, ZH_WORDS_GETTER("carpayment.field.recr_pay"));
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
	//费用项ID
	API_DTO_FIELD_DEFAULT(String, fee_item_id, ZH_WORDS_GETTER("carpayment.field.fee_item_id"));
	//收费金额
	API_DTO_FIELD_DEFAULT(Float64, amount, ZH_WORDS_GETTER("carpayment.field.amount"));
	//催缴类型
	API_DTO_FIELD_DEFAULT(String, call_type, ZH_WORDS_GETTER("carpayment.field.call_type"));
	//付款类型
	API_DTO_FIELD_DEFAULT(String, pay_type, ZH_WORDS_GETTER("carpayment.field.pay_type"));
	//缴费周期
	API_DTO_FIELD_DEFAULT(String, pay_cycle, ZH_WORDS_GETTER("carpayment.field.pay_cycle"));
	//公式
	API_DTO_FIELD_DEFAULT(String, formula, ZH_WORDS_GETTER("carpayment.field.formula"));
	//计费单价
	API_DTO_FIELD_DEFAULT(Float64, unit_price, ZH_WORDS_GETTER("carpayment.field.unit_price"));
	//附加费用
	API_DTO_FIELD_DEFAULT(Float64, sur_fee, ZH_WORDS_GETTER("carpayment.field.sur_fee"));
	//固定费用
	API_DTO_FIELD_DEFAULT(Float64, fix_fee, ZH_WORDS_GETTER("carpayment.field.fix_fee"));
	//应收时间段
	API_DTO_FIELD_DEFAULT(String, qdt, ZH_WORDS_GETTER("carpayment.field.qdt"));


	//费用ID
	API_DTO_FIELD_DEFAULT(String, fee_id, ZH_WORDS_GETTER("carpayment.field.fee_id"));	
	//小区ID
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("carpayment.field.community_id"));
	//备注
	API_DTO_FIELD_DEFAULT(String, text, ZH_WORDS_GETTER("carpayment.field.text"));
	//说明
	API_DTO_FIELD_DEFAULT(String, description, ZH_WORDS_GETTER("carpayment.field.description"));
	//状态
	API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("carpayment.field.status"));
	//支付方式
	API_DTO_FIELD_DEFAULT(String, pay_way, ZH_WORDS_GETTER("carpayment.field.pay_way"));
	//实收款
	API_DTO_FIELD_DEFAULT(Float64, act_pay, ZH_WORDS_GETTER("carpayment.field.act_pay"));

	//应收开始时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("carpayment.create.start_time"));
	//应收结束时间
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("carpayment.create.end_time"));
	//欠费主键
	API_DTO_FIELD_DEFAULT(String, owe_id, ZH_WORDS_GETTER("carpayment.field.owe_id"));	
	//付款方ID
	API_DTO_FIELD_DEFAULT(String, payer_obj_id, ZH_WORDS_GETTER("carpayment.field.payer_obj_id"));
	//付款方ID
	API_DTO_FIELD_DEFAULT(String, income_obj_id, ZH_WORDS_GETTER("carpayment.field.income_obj_id"));
	//创建用户ID
	API_DTO_FIELD_DEFAULT(String, user_id, ZH_WORDS_GETTER("carpayment.field.user_id"))
	//每平米单价
	API_DTO_FIELD_DEFAULT(Float64, square_price, ZH_WORDS_GETTER("carpayment.field.square_price"));
	//计算公式
	API_DTO_FIELD_DEFAULT(String, computing_formula, ZH_WORDS_GETTER("carpayment.field.computing_formula"));
	//出账类型
	API_DTO_FIELD_DEFAULT(String, bill_type, ZH_WORDS_GETTER("carpayment.field.bill_type"));
	//自定义公式内容
	API_DTO_FIELD_DEFAULT(String, computing_formula_text, ZH_WORDS_GETTER("carpayment.field.computing_formula_text"));
	//是否账户抵扣
	API_DTO_FIELD_DEFAULT(String, deduct_from, ZH_WORDS_GETTER("carpayment.field.deduct_from"));
	//是否线上缴费
	API_DTO_FIELD_DEFAULT(String, pay_online, ZH_WORDS_GETTER("carpayment.field.pay.online"));
	//进位
	API_DTO_FIELD_DEFAULT(String, scale, ZH_WORDS_GETTER("carpayment.field.scale"));
	//小数点位数
	API_DTO_FIELD_DEFAULT(Int32, decimal_place, ZH_WORDS_GETTER("carpayment.field.decomal_place"));
	//单位
	API_DTO_FIELD_DEFAULT(String, units, ZH_WORDS_GETTER("carpayment.field.units"));
	//预付期
	API_DTO_FIELD_DEFAULT(String, prepayment_period, ZH_WORDS_GETTER("carpayment.field.prepayment_period"));
	//业主ID
	API_DTO_FIELD_DEFAULT(String, owner_id, ZH_WORDS_GETTER("carpayment.field.owner_id"))
	//业主名称
	API_DTO_FIELD_DEFAULT(String, owner_name, ZH_WORDS_GETTER("carpayment.field.owner_name"));
	//费用项名称
	API_DTO_FIELD_DEFAULT(String, config_name, ZH_WORDS_GETTER("carpayment.field.config_name"));
	//业主联系电话
	API_DTO_FIELD_DEFAULT(String, owner_tel, ZH_WORDS_GETTER("carpayment.field.owner_tel"));
	//付费对象名称
	API_DTO_FIELD_DEFAULT(String, payer_obj_name, ZH_WORDS_GETTER("carpayment.field.payer_obj_name"));
	//截止时间
	API_DTO_FIELD_DEFAULT(String, deadline_time, ZH_WORDS_GETTER("carpayment.field.deadline_time"));
	//本次支付金额
	API_DTO_FIELD_DEFAULT(Float64, paid_amount, ZH_WORDS_GETTER("carpayment.field.paid_amount"));

};

// 定义一个分页传输对象
class CarPaymentPageDTO : public PageDTO<CarPaymentDTO::Wrapper>
{
	DTO_INIT(CarPaymentPageDTO, PageDTO<CarPaymentDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif 
