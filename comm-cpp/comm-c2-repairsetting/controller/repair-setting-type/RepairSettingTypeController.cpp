#include "stdafx.h"
#include "RepairSettingTypeController.h"
#include "../../service/repair-setting/RepairSettingService.h"

ListJsonVO<oatpp::web::server::api::ApiController::String>::Wrapper RepairSettingTypeController::execRemoveRepairSettingType(const List<String>& ids)
{
	// 定义返回数据对象
	auto jvo = ListJsonVO<String>::createShared();
	// 参数校验
	if (ids->empty())
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 定义一个Service
	RepairSettingService service;


	return {};
}

