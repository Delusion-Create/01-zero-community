#pragma once
#ifndef _CODE_DEV_HOUSE_PAY_FEE_CONTROLLER_H_
#define _CODE_DEV_HOUSE_PAY_FEE_CONTROLLER_H_

#include "ApiHelper.h"

#include "domain/vo/BaseJsonVO.h"
#include "../../domain/GlobalInclude.h"
#include "../../domain/dto/HouseFeeDTO.h"
//#include "../../domain/vo/HouseFeeJsonVO.h"

//#include "oatpp/core/macro/basic.hpp"
//#include "oatpp/core/macro/codegen.hpp"

//#include "oatpp/web/server/api/ApiController.hpp"
//#include "../arch-demo/domain/dto/sample/SampleDTO.h"
#include OATPP_CODEGEN_BEGIN(ApiController)
class HousePayFeeController :public oatpp::web::server::api::ApiController
{
	//设置授权处理器 + 序列化映射器
	API_ACCESS_DECLARE(HousePayFeeController);

public :
	ENDPOINT_INFO(addHouseFee) {
		//定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("house_fee.add.title"));
		//定义默认授权参数
		API_DEF_ADD_AUTH();
		//定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(Int32JsonVO);

		////增加注释
		API_DEF_ADD_QUERY_PARAMS(String, "house_id", ZH_WORDS_GETTER("house_fee.add.house_id"), "001-001-01", true);
		API_DEF_ADD_QUERY_PARAMS(String, "fee_type", ZH_WORDS_GETTER("house_fee.add.fee_type"), u8"物业费", true);
		API_DEF_ADD_QUERY_PARAMS(String, "charge_project", ZH_WORDS_GETTER("house_fee.add.charge_project"), u8"房屋管理费", true);
		API_DEF_ADD_QUERY_PARAMS(String, "start_time", ZH_WORDS_GETTER("house_fee.add.start_time"), "2025-01-12", true);
		API_DEF_ADD_QUERY_PARAMS(String, "end_time", ZH_WORDS_GETTER("house_fee.add.end_time"), "2025-01-12", true);
		API_DEF_ADD_QUERY_PARAMS(Int64, "amount", ZH_WORDS_GETTER("house_fee.add.amount"), 1, false);
		API_DEF_ADD_QUERY_PARAMS(String, "community_id", ZH_WORDS_GETTER("house_fee.add.community_id"), "752023063035460053", true);
	}

	ENDPOINT(API_M_POST, "/fee-management/house-charge/add-house-fee", addHouseFee, BODY_DTO(AddHouseFeeDTO::Wrapper,dto), API_HANDLER_AUTH_PARAME)
	{
		PayloadDTO a;
		auto vo = Int32JsonVO::createShared();
		API_HANDLER_RESP_VO(vo);
	}
	
	ENDPOINT_INFO(modifyHouseFee)
	{
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("house_fee.modify.title"));
		API_DEF_ADD_AUTH();
		//定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(Int32JsonVO);

		//
		API_DEF_ADD_QUERY_PARAMS(String, "fee_id", ZH_WORDS_GETTER("house_fee. modify. fee_id"), "902025052181251299", true);
		API_DEF_ADD_QUERY_PARAMS(String, "create_time", ZH_WORDS_GETTER("house_fee. modify. create_time"),"2025-05-21 00:00:00",true);
		API_DEF_ADD_QUERY_PARAMS(String, "start_time", ZH_WORDS_GETTER("hosue_fee. modify. start_time"), "2025-05-21 0 23:59:55", true);
		API_DEF_ADD_QUERY_PARAMS(String, "end_time", ZH_WORDS_GETTER("house_fee.modify.end_time"), "2025-05-21 0 23:59:59", true);

	}
	ENDPOINT(API_M_POST, "fee-management/house-charge/modify-house-fee", modifyHouseFee, BODY_DTO(ModifyHouseFeeDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		auto vo = Int32JsonVO::createShared();
		API_HANDLER_RESP_VO(vo);
	}


	ENDPOINT_INFO(delHouseFee)
	{
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("house_fee.reduce.title"));
		API_DEF_ADD_AUTH();
		//定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(Int32JsonVO);

		API_DEF_ADD_QUERY_PARAMS(String, "fee_id", ZH_WORDS_GETTER("house_fee. modify. fee_id"), "902025052181251299", true);
	}
	ENDPOINT(API_M_DEL, "fee-management/house-charge/modify-house-fee", delHouseFee, BODY_DTO(HouseFeeIdDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		auto vo = Int32JsonVO::createShared();
		API_HANDLER_RESP_VO(vo);
	}


	ENDPOINT_INFO(PayHouseFee)
	{
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("house_fee.pay.title"));
		API_DEF_ADD_AUTH();
		//定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(Int32JsonVO);

		API_DEF_ADD_QUERY_PARAMS(String, "fee_id", ZH_WORDS_GETTER("house_fee. modify. fee_id"), "902025052181251299", true);
		API_DEF_ADD_QUERY_PARAMS(String, "cycle", ZH_WORDS_GETTER("house_fee. pay. cycle"), u8"3个月", true);
		API_DEF_ADD_QUERY_PARAMS(Int32, "real_cycle", ZH_WORDS_GETTER("house_fee. pay. real_cycle"), 101, false);
		API_DEF_ADD_QUERY_PARAMS(String, "pay_fee_start_time", ZH_WORDS_GETTER("house_fee. pay. pay_fee_start_tim"), "2025-02-21", false);
		API_DEF_ADD_QUERY_PARAMS(String, "pay_fee_end_time", ZH_WORDS_GETTER("house_fee. pay. pay_fee_end_time"), "2025-02-21", false);
		API_DEF_ADD_QUERY_PARAMS(Float32, "amount", ZH_WORDS_GETTER("house_fee.pay.amount"), 110.0, true);
		API_DEF_ADD_QUERY_PARAMS(String, "remark", ZH_WORDS_GETTER("house_fee. pay. remark"), u8"这是一条备注", false);
	}
	ENDPOINT(API_M_POST, "fee-management/house-charge/pay-fee", PayHouseFee, BODY_DTO(PayFeeDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME){
		auto vo = Int32JsonVO::createShared();
		API_HANDLER_RESP_VO(vo);
	}


	//增加費用
	Int32JsonVO::Wrapper execAddHouseFee(const AddHouseFeeDTO::Wrapper& houseFee, const std::shared_ptr<PayloadDTO> payload);

	//修改费用
	Int32JsonVO::Wrapper execModifyHouseFee(const ModifyHouseFeeDTO::Wrapper& modifyInfo,const std::shared_ptr<PayloadDTO> payload);

	Int32JsonVO::Wrapper execDelHouseFee(const HouseFeeIdDTO::Wrapper& delInfo, const std::shared_ptr<PayloadDTO> payload);
};
#include OATPP_CODEGEN_END(ApiController)
#endif 
