#include "stdafx.h"
#include "FloorController.h"
#include "../../service/floor/FloorService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

ListJsonVO<String>::Wrapper FloorController::execRemoveFloor(const List<String>& ids)
{
	auto jvo = ListJsonVO<String>::createShared();
	if (ids->empty())
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	FloorService service;
	if (service.removeData(ids))
	{
		jvo->success(ids);
	}
	else
	{
		jvo->fail(nullptr);
	}
	return jvo;
}