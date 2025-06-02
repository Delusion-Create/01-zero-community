#pragma once
#ifndef _CarPayment_CONTROLLER_
#define _CarPayment_CONTROLLER_

#include "domain/vo/BaseJsonVO.h"
#include "../arch-carpayment/domain/vo/carpayment/CarPaymentVO.h"
#include"../arch-carpayment/domain/dto/carpayment/CarPaymentDTO.h"
#include"../arch-carpayment/domain/query/carpayment/CarPaymentQuery.h"
// 0 定义API控制器使用宏
#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

class CarPaymentController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	// 2 定义控制器访问入口
	API_ACCESS_DECLARE(CarPaymentController);
	// 3 定义接口
public:
	// 3.1 定义查询接口描述
	ENDPOINT_INFO(queryCarPayment) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("carpayment.get.summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(CarPaymentPageJsonVO);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "payer_obj_id", ZH_WORDS_GETTER("carpayment.field.payer_obj_id"), "", true);
		
	}
	// 3.2 定义查询接口处理
	ENDPOINT(API_M_GET, "/carpayment", queryCarPayment, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(userQuery, CarPaymentQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryCarPayment(userQuery));
	}

	

	// 3.1 定义新增接口描述
	ENDPOINT_INFO(addCarPayment) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("carpayment.post.summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 3.2 定义新增接口处理
	ENDPOINT(API_M_POST, "/carpayment", addCarPayment, BODY_DTO(CarPaymentDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddCarPayment(dto, authObject->getPayload()));
	}

	// 3.1 定义修改接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("carpayment.put.summary"), modifyCarPayment, StringJsonVO::Wrapper);
	// 3.2 定义修改接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/carpayment", modifyCarPayment, BODY_DTO(CarPaymentDTO::Wrapper, dto), execModifyCarPayment(dto, authObject->getPayload()));

	/*/ 3.1 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("carpayment.delete.summary"), removeCarPayment, ListJsonVO<String>::Wrapper);
	// 3.2 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/carpayment", removeCarPayment, BODY_DTO(CarPaymentDTO::Wrapper, dto), execRemoveCarPayment(dto, authObject->getPayload()));
	*/

	// 删除场地接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("carpayment.delete.summary"), removeCarPayment, ListJsonVO<String>::Wrapper);
	// 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/carpayment", removeCarPayment, BODY_DTO(List<String>, ids), execRemoveCarPayment(ids));


	// 3.1 定义缴费接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("fee.put.summary"), payCarPayment, StringJsonVO::Wrapper);
	// 3.2 定义缴费接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/carpayment/pay", payCarPayment, BODY_DTO(CarPaymentDTO::Wrapper, dto), execPayCarPayment(dto, authObject->getPayload()));
private:
	// 3.3 演示分页查询数据
	CarPaymentPageJsonVO::Wrapper execQueryCarPayment(const CarPaymentQuery::Wrapper& query);
	// 3.3 演示新增数据
	StringJsonVO::Wrapper execAddCarPayment(const CarPaymentDTO::Wrapper& dto, const PayloadDTO& payload);
	// 3.3 演示修改数据
	StringJsonVO::Wrapper execModifyCarPayment(const CarPaymentDTO::Wrapper& dto, const PayloadDTO& payload);
	// 3.3 演示删除数据
	//StringJsonVO::Wrapper execRemoveCarPayment(const CarPaymentDTO::Wrapper& dto, const PayloadDTO& payload);
	ListJsonVO<String>::Wrapper execRemoveCarPayment(const List<String>& ids);
	// 3.3 演示缴费数据
	StringJsonVO::Wrapper execPayCarPayment(const CarPaymentDTO::Wrapper& dto, const PayloadDTO& payload);
};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _SAMPLE_CONTROLLER_