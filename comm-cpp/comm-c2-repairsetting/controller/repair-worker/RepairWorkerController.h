#pragma once

#ifndef _REPAIRWORKERCONTROLLER_H_
#define _REPAIRWORKERCONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/repair-worker/RepairWorkerDTO.h"
#include "domain/query/repair-worker/RepairWorkerQuery.h"
#include "domain/vo/repair-worker/RepairWorkerVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

/**
* 添加维修师傅控制器
*/
class RepairWorkerController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(RepairWorkerController);
public:
	// 定义修改维修师傅状态接口描述
	// 3.1 定义修改接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repairsetting.repair-worker.summary-modify"), modifyRepairWorker, StringJsonVO::Wrapper);
	// 3.2 定义修改接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/repair-worker/modify-state", modifyRepairWorker, BODY_DTO(RepairWorkerModifyDTO::Wrapper, dto),
		execModifyRepairWorker(dto, authObject->getPayload()));
	
	//定义维修师傅删除接口
	// 3.1 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repairsetting.repair-worker.summary-remove"), removeRepairWorker, ListJsonVO<String>::Wrapper);
	// 3.2 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/repair-worker/delete", removeRepairWorker, BODY_DTO(List<String>, ids), execRemoveRepairWorker(ids));

private:
	// 修改维修师傅状态
	StringJsonVO::Wrapper execModifyRepairWorker(const RepairWorkerModifyDTO::Wrapper& dto, const PayloadDTO& payload);
	// 删除维修师傅
	ListJsonVO<String>::Wrapper execRemoveRepairWorker(const List<String>& ids);
};

#include OATPP_CODEGEN_END(ApiController)

#endif // !_REPAIRWORKERCONTROLLER_H_