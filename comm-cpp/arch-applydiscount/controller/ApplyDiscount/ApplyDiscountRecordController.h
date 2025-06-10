#pragma once
#ifndef __APPLY_DISCOUNT_RECORD_CONTROLLER_H__
#define __APPLY_DISCOUNT_RECORD_CONTROLLER_H__

#include "domain/vo/BaseJsonVO.h"
#include "domain/vo/ApplyDiscount/ApplyDiscountRecordVO.h"
#include "domain/dto/ApplyDiscount/ApplyDiscountRecordDTO.h"
#include "domain/dto/ApplyDiscount/ApplyDiscountStateDTO.h"
#include "domain/dto/ApplyDiscount/ApplyDiscountDeleteDTO.h"
#include "domain/query/ApplyDiscount/ApplyDiscountRecordQuery.h"
#include "ApiHelper.h"
#include "Macros.h"
#include "ServerInfo.h"


// 0 定义API控制器使用宏
#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

/**
 * 优惠申请跟踪记录控制器
 */
class ApplyDiscountRecordController : public oatpp::web::server::api::ApiController // 继承控制器
{
	// 定义控制器访问入口
	API_ACCESS_DECLARE(ApplyDiscountRecordController);

	// 定义接口
public:
	// 定义跟踪记录查询接口描述
	ENDPOINT_INFO(queryRecord) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("apply-discount.record.summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(ApplyDiscountRecordPageJsonVO);

		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "ard_id", ZH_WORDS_GETTER("apply-discount.record.ard-id"),"", true);
	}
	// 定义跟踪记录查询接口处理
	ENDPOINT(API_M_GET, "/applydiscount/query-record", queryRecord, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(applyDiscountRecordQuery, ApplyDiscountRecordQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryRecord(applyDiscountRecordQuery));
	}

	// 定义删除优惠申请接口描述
	//API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("apply-discount.remove"), removeApplyDiscount, ListJsonVO<String>::Wrapper);
 	ENDPOINT_INFO(removeApplyDiscount) {
 		// 定义接口标题
 		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("apply-discount.remove"));
 		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
 		API_DEF_ADD_AUTH();
 		// 定义响应参数格式
 		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
 	}
	// 定义删除优惠申请接口处理
	//API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/applydiscount/remove-apply-discount", removeApplyDiscount, BODY_DTO(ApplyDiscountDeleteDTO::Wrapper, id), execRemoveApplyDiscount(id));
	ENDPOINT(API_M_DEL, "/applydiscount/remove-apply-discount", removeApplyDiscount, BODY_DTO(ApplyDiscountDeleteDTO::Wrapper, id), API_HANDLER_AUTH_PARAME) {
		API_HANDLER_RESP_VO(execRemoveApplyDiscount(id, authObject->getPayload()));
	}

	// 定义优惠申请状态修改接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("apply-discount.state"), modifyApplyDiscountState, StringJsonVO::Wrapper);
	//ENDPOINT_INFO(modifyApplyDiscountState) {
	//	// 定义接口标题
	//	API_DEF_ADD_TITLE(ZH_WORDS_GETTER("apply-discount.state"));
	//	// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
	//	API_DEF_ADD_AUTH();
	//	// 定义响应参数格式
	//	API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	//	// 定义其他查询参数描述
	//	API_DEF_ADD_QUERY_PARAMS(String, "ard_id", ZH_WORDS_GETTER("apply-discount.record.ard-id"), "", true);
	//}
	// 定义优惠申请状态修改接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/applydiscount/modify-discount-state", modifyApplyDiscountState, BODY_DTO(ApplyDiscountStateDTO::Wrapper, dto), execModifyState(dto, authObject->getPayload()));

private:
	// 分页查询优惠申请跟踪记录数据
	ApplyDiscountRecordPageJsonVO::Wrapper execQueryRecord(const ApplyDiscountRecordQuery::Wrapper& query);
	//删除优惠申请
	StringJsonVO::Wrapper execRemoveApplyDiscount(const ApplyDiscountDeleteDTO::Wrapper& id, const PayloadDTO& payload);
	//修改优惠申请状态
	StringJsonVO::Wrapper execModifyState(const ApplyDiscountStateDTO::Wrapper& dto, const PayloadDTO& payload);
};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen

#endif // _APPLY_DISCOUNT_RECORD_CONTROLLER_H