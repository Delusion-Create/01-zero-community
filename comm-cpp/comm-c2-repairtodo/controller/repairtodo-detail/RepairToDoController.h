#pragma once

#ifndef _REPAIRTODOCONTROLLER_H_
#define _REPAIRTODOCONTROLLER_H_
#include "oatpp-swagger/Types.hpp"
#include "domain/query/repairtodo-detail/RepairToDoQuery.h"
#include "domain/vo/BaseJsonVO.h"
#include "domain/vo/repairtodo-detail/RepairToDOVO.h"
#include "domain/dto/repairtodo-detail/RepairToDoDTO.h"
using namespace oatpp;

#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

class RepairToDoController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(RepairToDoController);
public:

	// 定义查询所有用户信息接口端点描述
	ENDPOINT_INFO(queryAll) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("repairdodo.query-all.summary"), RepairToDoPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "requir_id", ZH_WORDS_GETTER("user_r.fieldd.require"), "822023053180260013", true);
	}
	// 定义查询所有用户信息接口端点处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/user/query-all", queryAll, RepairToDodetialQuery, execuQueryAll(query));

	//改单
	// 3.1 定义修改接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repairdo.put.detail"), modifySample, StringJsonVO::Wrapper);
	// 3.2 定义修改接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/repairtodo/change", modifySample, BODY_DTO(RepairToDoDetailDTO::Wrapper, dto), execModify(dto, authObject->getPayload()));

	// 3.1 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repair.delete.suummary"), removeRepairToDo, ListJsonVO<String>::Wrapper);
	// 3.2 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/repairtodo/delete", removeRepairToDo, BODY_DTO(List<String>, ids), execRemoveSample(ids));


private:
	// 查询所有
	RepairToDoPageJsonVO::Wrapper execuQueryAll(const RepairToDodetialQuery::Wrapper& Query);
	// 修改数据
	RepairToDoPageJsonVO::Wrapper execModify(const  RepairToDoDetailDTO::Wrapper& dto, const PayloadDTO& payload);
	//删除数据
	ListRepairToDoPageJsonVO<String>::Wrapper execRemoveSample(const List<String>& ids);
};


#include OATPP_CODEGEN_END(ApiController) //<- End Codegen

#endif // _USERCONTROLLER_H_