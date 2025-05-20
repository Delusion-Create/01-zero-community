#pragma once
#ifndef _REPAIRTYPECONTROLLER_H_
#define _REPAIRTYPECONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"

#include "domain/dto/repair-type/RepairTypeDTO.h"
#include "domain/query/repair-type/RepairTypeQuery.h"
#include "domain/vo/repair-type/RepairTypeVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class RepairTypeController : public oatpp::web::server::api::ApiController
{
	//定义控制器访问入口
	API_ACCESS_DECLARE(RepairTypeController);
public://定义接口

	// 3.1 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repairType.delete.summary"), removeRepairType, ListJsonVO<String>::Wrapper);
	// 3.2 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/repairType", removeRepairType, BODY_DTO(List<String>, ids), execRemoveRepairType(ids));

private://定义接口执行函数
	//声明执行函数
	ListJsonVO<String>::Wrapper execRemoveRepairType(const List<String>& ids);

};	


#include OATPP_CODEGEN_END(ApiController)

#endif // _REPAIRTYPECONTROLLER_H_