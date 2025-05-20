#pragma once
#ifndef _REPAIRSETTINGTYPECONTROLLER_H_
#define _REPAIRSETTINGTYPECONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"

#include "domain/dto/repair-setting-type/RepairSettingTypeDTO.h"
#include "domain/query/repair-setting-type/RepairSettingTypeQuery.h"
#include "domain/vo/repair-setting-type/RepairSettingTypeVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class RepairSettingTypeController : public oatpp::web::server::api::ApiController
{
	//定义控制器访问入口
	API_ACCESS_DECLARE(RepairSettingTypeController);
public://定义接口

	// 3.1 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("repairsettingtype.delete.summary"), removeRepairSettingType, ListJsonVO<String>::Wrapper);
	// 3.2 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/repair-setting-type-delete", removeRepairSettingType, BODY_DTO(List<String>, ids), execRemoveRepairSettingType(ids));

private://定义接口执行函数
	//声明执行函数
	ListJsonVO<String>::Wrapper execRemoveRepairSettingType(const List<String>& ids);

};	


#include OATPP_CODEGEN_END(ApiController)

#endif // _REPAIRTYPECONTROLLER_H_