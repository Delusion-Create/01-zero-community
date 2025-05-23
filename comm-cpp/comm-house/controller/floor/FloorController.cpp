#include "stdafx.h"
#include "FloorController.h"

ListJsonVO<String>::Wrapper FloorController::execRemoveFloor(const List<String>& ids)
{
	auto jvo = ListJsonVO<String>::createShared();
	if (ids->empty())
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	return jvo;
}