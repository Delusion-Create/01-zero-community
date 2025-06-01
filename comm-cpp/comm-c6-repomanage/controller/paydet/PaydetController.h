#ifndef _PAYDETDO_H_
#define _PAYDETDO_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/do/paydet/PayDetDO.h"
#include "domain/dto/paydet/PayDetDTO.h"
#include "domain/vo/paydet/PayDetVO.h"
#include "domain/query/paydet/PayDetQuery.h"
#include "APIHelper.h"
#include "Macros.h" 
#include "ServerInfo.h"
#include OATPP_CODEGEN_BEGIN(ApiController)
using namespace oatpp;

/**
 * 缴费明细控制器：获取缴费明细列表、获取缴费明细列表
 */

class PaydetController : public oatpp::web::server::api::ApiController {
	API_ACCESS_DECLARE(PaydetController);

public:
	// 获取缴费明细列表接口描述
	ENDPOINT_INFO(getPayDetList) {
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("payet.list"));  // 接口标题
		API_DEF_ADD_AUTH();  // 启用接口认证
		API_DEF_ADD_RSP_JSON_WRAPPER(GetPaydetListVO);

		API_DEF_ADD_PAGE_PARAMS();
		API_DEF_ADD_QUERY_PARAMS(String, "orderNumber", ZH_WORDS_GETTER("payet.orderNumber"), "123456", false);
		API_DEF_ADD_QUERY_PARAMS(String, "houseNumberPropertyOwner", ZH_WORDS_GETTER("payet.houseNumberPropertyOwner"), "101", false);
		API_DEF_ADD_QUERY_PARAMS(String, "expenseTypeItem", ZH_WORDS_GETTER("payet.expenseTypeItem"), "物业费", false);
		API_DEF_ADD_QUERY_PARAMS(String, "expenseStatus", ZH_WORDS_GETTER("payet.expenseStatus"), "已支付", false);
	}
	ENDPOINT(API_M_GET, "/reportmanage/paydet/paydetQuery", getPayDetList,
		QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		API_HANDLER_QUERY_PARAM(query, GetPaydetListQuery, queryParams);
		API_HANDLER_RESP_VO(execQueryGetPaydetList(query));
	}

	// 导出缴费明细接口描述
	ENDPOINT_INFO(exportPayDet) {
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("payet.export"));
		API_DEF_ADD_AUTH();
		API_DEF_ADD_RSP_JSON_WRAPPER(ExportPaydetVO);
	}
	ENDPOINT(API_M_GET, "/reportmanage/paydet/paydetExport", exportPayDet,
		QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		API_HANDLER_QUERY_PARAM(query, ExportPaydetQuery, queryParams);
		API_HANDLER_RESP_VO(execQueryExportPaydet(query));
	}

private:
	// 获取缴费明细列表数据
	GetPaydetListVO::Wrapper execQueryGetPaydetList(const GetPaydetListQuery::Wrapper& query);

	// 导出缴费明细数据
	ExportPaydetVO::Wrapper execQueryExportPaydet(const ExportPaydetQuery::Wrapper& query);
};

#include OATPP_CODEGEN_END(ApiController)

#endif // !PAYDETCONTROLLER_H
