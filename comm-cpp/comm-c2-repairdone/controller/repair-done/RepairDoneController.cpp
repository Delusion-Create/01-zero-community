#include "stdafx.h"
#include "RepairDoneController.h"

RepairDonePageJsonVO::Wrapper RepairDoneController::execQueryAll(const RepairDoneQuery::Wrapper& query)
{
	auto jvo = RepairDonePageJsonVO::createShared();
	return jvo;
}
