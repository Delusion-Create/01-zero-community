#include "stdafx.h"
#include "RepairDoneController.h"

RepairDonePageJsonVO::Wrapper RepairDoneController::execQueryRepairDone(const RepairDoneQuery::Wrapper& query)
{
	auto jvo = RepairDonePageJsonVO::createShared();
	return jvo;
}
