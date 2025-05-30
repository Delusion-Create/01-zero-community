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
class CarPaymentDTO : public::CarPaymentAddDTO
{
	DTO_INIT(CarPaymentDTO, DTO);

	//费用项ID
	API_DTO_FIELD_DEFAULT(Int32, fee_item_id, ZH_WORDS_GETTER("carpayment.field.fee_item_id"));
	//收费金额
	API_DTO_FIELD_DEFAULT(Float64, amount, ZH_WORDS_GETTER("carpayment.field.amount"));
	//催缴类型
	API_DTO_FIELD_DEFAULT(String, call_type, ZH_WORDS_GETTER("carpayment.field.call_type"));
	//付款类型
	API_DTO_FIELD_DEFAULT(String, pay_type, ZH_WORDS_GETTER("carpayment.field.pay_type"));
	//缴费周期
	API_DTO_FIELD_DEFAULT(Int32, pay_cycle, ZH_WORDS_GETTER("carpayment.field.pay_cycle"));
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
};

// 定义一个分页传输对象
class CarPaymentPageDTO : public PageDTO<CarPaymentDTO::Wrapper>
{
	DTO_INIT(CarPaymentPageDTO, PageDTO<CarPaymentDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif 
