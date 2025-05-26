#include "stdafx.h"
#include "RepairSettingController.h"
#include "../../service/repair-setting/RepairSettingService.h"
#include "../../../lib-oatpp/include/domain/vo/BaseJsonVO.h"

RepairSettingGetPageJsonVO::Wrapper RepairSettingController::executeRepairSettingQueryAll(const RepairSettingGetDetailQuery::Wrapper& userQuery)
{
	// 定义一个Service
	RepairSettingService service;
	// 查询数据
	auto result = service.listAll(userQuery);
	// 响应结果
	auto jvo = RepairSettingGetPageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}

RepairSettingAddJsonVo::Wrapper RepairSettingController::execRepairSettingAdd(const RepairSettingAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	//// 定义返回数据对象
	//auto jvo = StringJsonVO::createShared();
	//// 参数校验
	//// 非空校验
	//if (!dto->repair_type_name)
	//{
	//	jvo->init(nullptr, RS_PARAMS_INVALID);
	//	return jvo;
	//}
	//// 定义一个Service
	//RepairSettingService service;
	//// 执行数据新增
	//dto->setPayload(&payload);
	//std::string id = service.saveData(dto);
	//if (id != "") {
	//	jvo->success(id);
	//}
	//else
	//{
	//	jvo->fail("");
	//}
	////响应结果
	//return jvo;
	return {};
}

RepairSettingModifyJsonVO::Wrapper RepairSettingController::execRepairSettingModify(const RepairSettingModifyDTO::Wrapper& dto, const PayloadDTO& payload)
{
	//// 定义返回数据对象
	//auto jvo = StringJsonVO::createShared();
	//if (!dto->id)
	//{
	//	jvo->init(nullptr, RS_PARAMS_INVALID);
	//	return jvo;
	//}
	//// 定义一个Service
	//RepairSettingService service;
	//// 执行数据修改
	//dto->setPayload(&payload);
	//if (service.updateData(dto)) {
	//	jvo->success(dto->id);
	//}
	//else
	//{
	//	jvo->fail(dto->id);
	//}
	//// 响应结果
	//return jvo;
	return {};
}


